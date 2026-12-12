#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002CEF0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002CEF0: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8002CEF4: lwc1        $f19, -0x680($at)
    ctx->f_odd[(19 - 1) * 2] = MEM_W(ctx->r1, -0X680);
    // 0x8002CEF8: lwc1        $f18, -0x67C($at)
    ctx->f18.u32l = MEM_W(ctx->r1, -0X67C);
    // 0x8002CEFC: lui         $t4, 0x8003
    ctx->r12 = S32(0X8003 << 16);
    // 0x8002CF00: ld          $t4, -0x678($t4)
    ctx->r12 = LD(ctx->r12, -0X678);
    // 0x8002CF04: lui         $t5, 0x8003
    ctx->r13 = S32(0X8003 << 16);
    // 0x8002CF08: ld          $t5, -0x670($t5)
    ctx->r13 = LD(ctx->r13, -0X670);
    // 0x8002CF0C: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8002CF10: ld          $t6, -0x668($t6)
    ctx->r14 = LD(ctx->r14, -0X668);
    // 0x8002CF14: addi        $t7, $a0, 0x40
    ctx->r15 = ADD32(ctx->r4, 0X40);
L_8002CF18:
    // 0x8002CF18: lwc1        $f0, 0x0($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X0);
    // 0x8002CF1C: lwc1        $f2, 0x4($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X4);
    // 0x8002CF20: lwc1        $f4, 0x8($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8002CF24: lwc1        $f6, 0xC($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0XC);
    // 0x8002CF28: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8002CF2C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8002CF30: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8002CF34: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x8002CF38: add.d       $f0, $f0, $f18
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f18.d); 
    ctx->f0.d = ctx->f0.d + ctx->f18.d;
    // 0x8002CF3C: add.d       $f2, $f2, $f18
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f18.d); 
    ctx->f2.d = ctx->f2.d + ctx->f18.d;
    // 0x8002CF40: add.d       $f4, $f4, $f18
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f18.d); 
    ctx->f4.d = ctx->f4.d + ctx->f18.d;
    // 0x8002CF44: add.d       $f6, $f6, $f18
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f18.d); 
    ctx->f6.d = ctx->f6.d + ctx->f18.d;
    // 0x8002CF48: mfc1        $t0, $f0
    ctx->r8 = (int32_t)ctx->f0.u32l;
    // 0x8002CF4C: mfc1        $t1, $f2
    ctx->r9 = (int32_t)ctx->f2.u32l;
    // 0x8002CF50: mfc1        $t2, $f4
    ctx->r10 = (int32_t)ctx->f4.u32l;
    // 0x8002CF54: mfc1        $t3, $f6
    ctx->r11 = (int32_t)ctx->f6.u32l;
    // 0x8002CF58: dsll32      $t0, $t0, 0
    ctx->r8 = ctx->r8 << (0 + 32);
    // 0x8002CF5C: dsll32      $t1, $t1, 0
    ctx->r9 = ctx->r9 << (0 + 32);
    // 0x8002CF60: and         $t2, $t2, $t6
    ctx->r10 = ctx->r10 & ctx->r14;
    // 0x8002CF64: and         $t3, $t3, $t6
    ctx->r11 = ctx->r11 & ctx->r14;
    // 0x8002CF68: or          $t0, $t0, $t2
    ctx->r8 = ctx->r8 | ctx->r10;
    // 0x8002CF6C: or          $t1, $t1, $t3
    ctx->r9 = ctx->r9 | ctx->r11;
    // 0x8002CF70: and         $t3, $t1, $t5
    ctx->r11 = ctx->r9 & ctx->r13;
    // 0x8002CF74: and         $t2, $t0, $t5
    ctx->r10 = ctx->r8 & ctx->r13;
    // 0x8002CF78: and         $t1, $t1, $t4
    ctx->r9 = ctx->r9 & ctx->r12;
    // 0x8002CF7C: and         $t0, $t0, $t4
    ctx->r8 = ctx->r8 & ctx->r12;
    // 0x8002CF80: dsll        $t2, $t2, 16
    ctx->r10 = ctx->r10 << 16;
    // 0x8002CF84: dsrl        $t1, $t1, 16
    ctx->r9 = ctx->r9 >> 16;
    // 0x8002CF88: or          $t2, $t2, $t3
    ctx->r10 = ctx->r10 | ctx->r11;
    // 0x8002CF8C: or          $t0, $t0, $t1
    ctx->r8 = ctx->r8 | ctx->r9;
    // 0x8002CF90: sd          $t2, 0x20($a1)
    SD(ctx->r10, 0X20, ctx->r5);
    // 0x8002CF94: sd          $t0, 0x0($a1)
    SD(ctx->r8, 0X0, ctx->r5);
    // 0x8002CF98: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x8002CF9C: bne         $a0, $t7, L_8002CF18
    if (ctx->r4 != ctx->r15) {
        // 0x8002CFA0: addiu       $a1, $a1, 0x8
        ctx->r5 = ADD32(ctx->r5, 0X8);
            goto L_8002CF18;
    }
    // 0x8002CFA0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x8002CFA4: jr          $ra
    // 0x8002CFA8: nop

    return;
    // 0x8002CFA8: nop

;}
