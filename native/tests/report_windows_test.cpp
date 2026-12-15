// Exercise the exact Windows helper implementation without opening a window or a network session.
#define BUCK_REPORT_VERSION "0.3.0"
#include "../host/report_windows.cpp"
#include <iostream>
int main() {
    if (utf8(L"caf\u00e9") != "caf\xc3\xa9") return 1;
    if (quote("line\n\"slash\\") != "\"line\\u000a\\\"slash\\\\\"") return 2;
    if (hex(std::array<UCHAR,4>{0,1,0xab,0xff}) != "0001abff") return 3;
    if (std::wstring_view(host) != L"crackshot-playtest-inbox.r4f86c2gzg.chatgpt.site") return 4;
    if (std::wstring_view(path) != L"/v1/game-reports/buck-bumble") return 5;
    std::cout << "Windows report UTF-8, JSON escaping, SHA encoding and endpoint verified without network.\n";
}
