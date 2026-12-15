#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#include <winhttp.h>
#include <bcrypt.h>
#include <array>
#include <regex>
#include <string>
#include <string_view>

namespace {
constexpr wchar_t host[]=L"crackshot-playtest-inbox.r4f86c2gzg.chatgpt.site";
constexpr wchar_t path[]=L"/v1/game-reports/buck-bumble";
constexpr wchar_t window_class[]=L"BuckManualReportV1";
constexpr std::array<const char*,8> categories={"controls","visuals","performance","audio","save","crash","score","other"};
enum {Token=101,Category,Stage,Title,Description,Status,Send,Close};
struct Handle { HINTERNET value=nullptr; ~Handle(){if(value)WinHttpCloseHandle(value);} operator HINTERNET() const{return value;} };
std::wstring control_text(HWND dialog,int id) {
    HWND control=GetDlgItem(dialog,id);
    const int n=GetWindowTextLengthW(control);
    std::wstring value(size_t(n)+1,L'\0');
    value.resize(size_t(GetWindowTextW(control,value.data(),n+1)));
    constexpr wchar_t whitespace[]=L" \t\r\n";
    const auto first=value.find_first_not_of(whitespace);
    if(first==value.npos)return {};
    return value.substr(first,value.find_last_not_of(whitespace)-first+1);
}
std::string utf8(std::wstring_view w) {
    if(w.empty())return {};
    const int n=WideCharToMultiByte(CP_UTF8,WC_ERR_INVALID_CHARS,w.data(),int(w.size()),nullptr,0,nullptr,nullptr);
    if(n<=0)return {};
    std::string result(size_t(n),'\0');
    if(WideCharToMultiByte(CP_UTF8,WC_ERR_INVALID_CHARS,w.data(),int(w.size()),result.data(),n,nullptr,nullptr)!=n)return {};
    return result;
}
std::string quote(std::string_view s) {
    constexpr char digits[]="0123456789abcdef";
    std::string out="\"";
    for(unsigned char c:s) {
        if(c=='"'||c=='\\'){out+='\\';out+=char(c);}
        else if(c<32){out+="\\u00";out+=digits[c>>4];out+=digits[c&15];}
        else out+=char(c);
    }
    out+='"';return out;
}
template<size_t N> std::string hex(const std::array<UCHAR,N>& bytes) {
    constexpr char digits[]="0123456789abcdef";std::string out;
    for(auto c:bytes){out+=digits[c>>4];out+=digits[c&15];}
    return out;
}
bool upload(const std::wstring& token,const std::string& body,const std::string& id) {
    BCRYPT_ALG_HANDLE algo=nullptr;
    if(BCryptOpenAlgorithmProvider(&algo,BCRYPT_SHA256_ALGORITHM,nullptr,0)<0)return false;
    std::array<UCHAR,32> digest{};
    const auto result=BCryptHash(algo,nullptr,0,reinterpret_cast<PUCHAR>(const_cast<char*>(body.data())),
                                  ULONG(body.size()),digest.data(),ULONG(digest.size()));
    BCryptCloseAlgorithmProvider(algo,0);
    if(result<0)return false;
    const auto sha=hex(digest);
    Handle session{WinHttpOpen(L"Buck Bumble manual report",WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                               WINHTTP_NO_PROXY_NAME,WINHTTP_NO_PROXY_BYPASS,0)};
    if(!session.value || !WinHttpSetTimeouts(session,2500,2500,3000,5000))return false;
    Handle connection{WinHttpConnect(session,host,INTERNET_DEFAULT_HTTPS_PORT,0)};
    if(!connection.value)return false;
    Handle request{WinHttpOpenRequest(connection,L"POST",path,nullptr,WINHTTP_NO_REFERER,
                                      WINHTTP_DEFAULT_ACCEPT_TYPES,WINHTTP_FLAG_SECURE)};
    if(!request.value)return false;
    DWORD policy=WINHTTP_OPTION_REDIRECT_POLICY_NEVER;
    if(!WinHttpSetOption(request,WINHTTP_OPTION_REDIRECT_POLICY,&policy,sizeof(policy)))return false;
    const auto headers=L"Content-Type: application/json\r\nAuthorization: Bearer "+token+
                       L"\r\nX-Playtest-SHA256: "+std::wstring(sha.begin(),sha.end())+L"\r\n";
    if(!WinHttpSendRequest(request,headers.c_str(),DWORD(-1),const_cast<char*>(body.data()),
                           DWORD(body.size()),DWORD(body.size()),0)||!WinHttpReceiveResponse(request,nullptr))return false;
    DWORD code=0,size=sizeof(code);
    if(!WinHttpQueryHeaders(request,WINHTTP_QUERY_STATUS_CODE|WINHTTP_QUERY_FLAG_NUMBER,
                            WINHTTP_HEADER_NAME_BY_INDEX,&code,&size,WINHTTP_NO_HEADER_INDEX)||
       (code!=200&&code!=201))return false;
    std::string response;
    for(;;) {
        DWORD available=0;
        if(!WinHttpQueryDataAvailable(request,&available))return false;
        if(!available)break;
        if(available>4096-response.size())return false;
        const auto before=response.size();
        response.resize(before+available);
        DWORD actual=0;
        if(!WinHttpReadData(request,response.data()+before,available,&actual) || !actual)return false;
        response.resize(before+actual);
    }
    const auto id_pattern="\"id\"\\s*:\\s*\""+id+"\"";
    const auto sha_pattern="\"sha256\"\\s*:\\s*\""+sha+"\"";
    return std::regex_search(response,std::regex(id_pattern))&&std::regex_search(response,std::regex(sha_pattern));
}
bool send(HWND window) {
    auto token=control_text(window,Token);
    auto t=control_text(window,Title),s=control_text(window,Stage),d=control_text(window,Description);
    const auto category=SendDlgItemMessageW(window,Category,CB_GETCURSEL,0,0);
    if(token.size()<8||token.size()>512||category<0||size_t(category)>=categories.size()||
       t.empty()||t.size()>120||t.find_first_of(L"\r\n")!=t.npos||s.size()>60||d.empty()||d.size()>800)return false;
    for(auto c:token)if(c<L'!'||c>L'~')return false;
    const auto title=utf8(t),stage=utf8(s),description=utf8(d);
    if(title.empty()||description.empty()||(!s.empty()&&stage.empty()))return false;
    std::array<UCHAR,16> random{};
    if(BCryptGenRandom(nullptr,random.data(),ULONG(random.size()),BCRYPT_USE_SYSTEM_PREFERRED_RNG)<0)return false;
    const auto id=hex(random);
    const auto body="{\"id\":"+quote(id)+",\"format\":\"marked-game-report-v1\",\"game_id\":\"buck-bumble\","
                    "\"type\":\"marked_report\",\"version\":\"" BUCK_REPORT_VERSION "\",\"platform\":\"Windows\","
                    "\"category\":"+quote(categories[size_t(category)])+",\"stage\":"+quote(stage)+
                    ",\"title\":"+quote(title)+",\"description\":"+quote(description)+"}";
    const bool okay=upload(token,body,id);
    SecureZeroMemory(token.data(),token.size()*sizeof(wchar_t));
    if(okay)for(int id:{Token,Stage,Title,Description})SetDlgItemTextW(window,id,L"");
    return okay;
}
HWND control(HWND parent,const wchar_t* type,const wchar_t* label,int id,int x,int y,int w,int h,DWORD flags=0) {
    HWND wnd=CreateWindowExW(0,type,label,WS_CHILD|WS_VISIBLE|flags,x,y,w,h,parent,
                           reinterpret_cast<HMENU>(INT_PTR(id)),GetModuleHandleW(nullptr),nullptr);
    if(wnd)SendMessageW(wnd,WM_SETFONT,reinterpret_cast<WPARAM>(GetStockObject(DEFAULT_GUI_FONT)),TRUE);
    return wnd;
}
LRESULT CALLBACK procedure(HWND window,UINT message,WPARAM wp,LPARAM lp) {
    if(message==WM_CREATE) {
        control(window,L"STATIC",L"Only the text you enter is sent. No screenshots, logs, or saves.",0,12,12,460,22);
        control(window,L"STATIC",L"Upload-only token",0,12,45,105,22);
        control(window,L"EDIT",L"",Token,130,43,322,24,WS_BORDER|WS_TABSTOP|ES_PASSWORD|ES_AUTOHSCROLL);
        control(window,L"STATIC",L"Category",0,12,78,110,22);
        const auto combo=control(window,L"COMBOBOX",L"",Category,130,76,322,250,WS_TABSTOP|CBS_DROPDOWNLIST|WS_VSCROLL);
        const wchar_t* wide[]={L"controls",L"visuals",L"performance",L"audio",L"save",L"crash",L"score",L"other"};
        for(const auto* item:wide)SendMessageW(combo,CB_ADDSTRING,0,reinterpret_cast<LPARAM>(item));
        SendMessageW(combo,CB_SETCURSEL,7,0);
        control(window,L"STATIC",L"Stage (optional)",0,12,110,110,22);
        control(window,L"EDIT",L"",Stage,130,108,322,24,WS_BORDER|WS_TABSTOP|ES_AUTOHSCROLL);
        control(window,L"STATIC",L"Title",0,12,142,110,22);
        control(window,L"EDIT",L"",Title,130,140,322,24,WS_BORDER|WS_TABSTOP|ES_AUTOHSCROLL);
        control(window,L"STATIC",L"Description",0,12,176,110,22);
        control(window,L"EDIT",L"",Description,130,174,322,105,WS_BORDER|WS_TABSTOP|ES_MULTILINE|ES_AUTOVSCROLL|ES_WANTRETURN|WS_VSCROLL);
        SendDlgItemMessageW(window,Token,EM_SETLIMITTEXT,512,0);
        SendDlgItemMessageW(window,Stage,EM_SETLIMITTEXT,60,0);
        SendDlgItemMessageW(window,Title,EM_SETLIMITTEXT,120,0);
        SendDlgItemMessageW(window,Description,EM_SETLIMITTEXT,800,0);
        control(window,L"STATIC",L"",Status,12,294,440,24);
        control(window,L"BUTTON",L"Close",Close,270,327,82,28,WS_TABSTOP);
        control(window,L"BUTTON",L"Send report",Send,360,327,92,28,WS_TABSTOP);
        return 0;
    }
    if(message==WM_COMMAND && HIWORD(wp)==BN_CLICKED) {
        if(LOWORD(wp)==Close){DestroyWindow(window);return 0;}
        if(LOWORD(wp)==Send){
            SetDlgItemTextW(window,Status,L"Sending...");
            UpdateWindow(window);
            const bool okay=send(window);
            SetDlgItemTextW(window,Status,okay?L"Report sent.":L"Delivery not verified. Check the form, token, and connection.");
            return 0;
        }
    }
    if(message==WM_CLOSE){DestroyWindow(window);return 0;}
    return DefWindowProcW(window,message,wp,lp);
}
}
namespace buck {
void show_manual_report_windows(HWND parent) {
    if(!parent)return;
    WNDCLASSW cls{};
    cls.lpfnWndProc=procedure;cls.hInstance=GetModuleHandleW(nullptr);cls.lpszClassName=window_class;
    cls.hCursor=LoadCursorW(nullptr,MAKEINTRESOURCEW(32512));
    cls.hbrBackground=reinterpret_cast<HBRUSH>(COLOR_WINDOW+1);
    if(!RegisterClassW(&cls)&&GetLastError()!=ERROR_CLASS_ALREADY_EXISTS)return;
    RECT r{};GetWindowRect(parent,&r);
    HWND window=CreateWindowExW(WS_EX_DLGMODALFRAME|WS_EX_CONTROLPARENT,window_class,L"Buck Bumble playtest report",
        WS_POPUP|WS_CAPTION|WS_SYSMENU,r.left+32,r.top+32,480,405,parent,nullptr,cls.hInstance,nullptr);
    if(!window)return;
    EnableWindow(parent,FALSE);ShowWindow(window,SW_SHOW);SetFocus(GetDlgItem(window,Token));
    MSG msg{};BOOL got=1;
    while(IsWindow(window)&&(got=GetMessageW(&msg,nullptr,0,0))>0) {
        if(msg.message==WM_KEYDOWN&&msg.wParam==VK_ESCAPE){DestroyWindow(window);break;}
        if(!IsDialogMessageW(window,&msg)){TranslateMessage(&msg);DispatchMessageW(&msg);}
    }
    if(IsWindow(window))DestroyWindow(window);
    EnableWindow(parent,TRUE);SetActiveWindow(parent);
    if(got==0)PostQuitMessage(int(msg.wParam));
}
}
#endif
