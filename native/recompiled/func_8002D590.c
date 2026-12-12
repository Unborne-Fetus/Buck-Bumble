#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002D590(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002D590: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x8002D594: addu        $t0, $a3, $zero
    ctx->r8 = ADD32(ctx->r7, 0);
    // 0x8002D598: addu        $t1, $a2, $zero
    ctx->r9 = ADD32(ctx->r6, 0);
    // 0x8002D59C: addu        $t3, $a1, $zero
    ctx->r11 = ADD32(ctx->r5, 0);
    // 0x8002D5A0: addu        $t2, $a0, $zero
    ctx->r10 = ADD32(ctx->r4, 0);
    // 0x8002D5A4: bne         $t1, $zero, L_8002D854
    if (ctx->r9 != 0) {
        // 0x8002D5A8: addu        $t9, $sp, $zero
        ctx->r25 = ADD32(ctx->r29, 0);
            goto L_8002D854;
    }
    // 0x8002D5A8: addu        $t9, $sp, $zero
    ctx->r25 = ADD32(ctx->r29, 0);
    // 0x8002D5AC: sltu        $v0, $t2, $t0
    ctx->r2 = ctx->r10 < ctx->r8 ? 1 : 0;
    // 0x8002D5B0: beq         $v0, $zero, L_8002D628
    if (ctx->r2 == 0) {
        // 0x8002D5B4: ori         $v0, $zero, 0xFFFF
        ctx->r2 = 0 | 0XFFFF;
            goto L_8002D628;
    }
    // 0x8002D5B4: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8002D5B8: sltu        $v0, $v0, $t0
    ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
    // 0x8002D5BC: bne         $v0, $zero, L_8002D5D4
    if (ctx->r2 != 0) {
        // 0x8002D5C0: addu        $a2, $a3, $zero
        ctx->r6 = ADD32(ctx->r7, 0);
            goto L_8002D5D4;
    }
    // 0x8002D5C0: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    // 0x8002D5C4: sltiu       $v0, $t0, 0x100
    ctx->r2 = ctx->r8 < 0X100 ? 1 : 0;
    // 0x8002D5C8: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8002D5CC: j           L_8002D5EC
    // 0x8002D5D0: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
        goto L_8002D5EC;
    // 0x8002D5D0: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
L_8002D5D4:
    // 0x8002D5D4: lui         $v0, 0xFF
    ctx->r2 = S32(0XFF << 16);
    // 0x8002D5D8: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8002D5DC: sltu        $v0, $v0, $t0
    ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
    // 0x8002D5E0: bne         $v0, $zero, L_8002D5EC
    if (ctx->r2 != 0) {
        // 0x8002D5E4: addiu       $v1, $zero, 0x18
        ctx->r3 = ADD32(0, 0X18);
            goto L_8002D5EC;
    }
    // 0x8002D5E4: addiu       $v1, $zero, 0x18
    ctx->r3 = ADD32(0, 0X18);
    // 0x8002D5E8: addiu       $v1, $zero, 0x10
    ctx->r3 = ADD32(0, 0X10);
L_8002D5EC:
    // 0x8002D5EC: srlv        $v0, $a2, $v1
    ctx->r2 = S32(U32(ctx->r6) >> (ctx->r3 & 31));
    // 0x8002D5F0: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002D5F4: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8002D5F8: lbu         $v0, 0x6B0($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X6B0);
    // 0x8002D5FC: addiu       $a0, $zero, 0x20
    ctx->r4 = ADD32(0, 0X20);
    // 0x8002D600: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8002D604: subu        $t5, $a0, $v0
    ctx->r13 = SUB32(ctx->r4, ctx->r2);
    // 0x8002D608: beq         $t5, $zero, L_8002D784
    if (ctx->r13 == 0) {
        // 0x8002D60C: sllv        $v1, $t2, $t5
        ctx->r3 = S32(ctx->r10 << (ctx->r13 & 31));
            goto L_8002D784;
    }
    // 0x8002D60C: sllv        $v1, $t2, $t5
    ctx->r3 = S32(ctx->r10 << (ctx->r13 & 31));
    // 0x8002D610: sllv        $t0, $t0, $t5
    ctx->r8 = S32(ctx->r8 << (ctx->r13 & 31));
    // 0x8002D614: subu        $v0, $a0, $t5
    ctx->r2 = SUB32(ctx->r4, ctx->r13);
    // 0x8002D618: srlv        $v0, $t3, $v0
    ctx->r2 = S32(U32(ctx->r11) >> (ctx->r2 & 31));
    // 0x8002D61C: or          $t2, $v1, $v0
    ctx->r10 = ctx->r3 | ctx->r2;
    // 0x8002D620: j           L_8002D784
    // 0x8002D624: sllv        $t3, $t3, $t5
    ctx->r11 = S32(ctx->r11 << (ctx->r13 & 31));
        goto L_8002D784;
    // 0x8002D624: sllv        $t3, $t3, $t5
    ctx->r11 = S32(ctx->r11 << (ctx->r13 & 31));
L_8002D628:
    // 0x8002D628: bne         $t0, $zero, L_8002D650
    if (ctx->r8 != 0) {
        // 0x8002D62C: sltu        $v0, $v0, $t0
        ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
            goto L_8002D650;
    }
    // 0x8002D62C: sltu        $v0, $v0, $t0
    ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
    // 0x8002D630: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8002D634: divu        $zero, $v0, $t1
    lo = S32(U32(ctx->r2) / U32(ctx->r9)); hi = S32(U32(ctx->r2) % U32(ctx->r9));
    // 0x8002D638: bne         $t1, $zero, L_8002D644
    if (ctx->r9 != 0) {
        // 0x8002D63C: nop
    
            goto L_8002D644;
    }
    // 0x8002D63C: nop

    // 0x8002D640: break       7
    do_break(2147669568);
L_8002D644:
    // 0x8002D644: mflo        $t0
    ctx->r8 = lo;
    // 0x8002D648: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8002D64C: sltu        $v0, $v0, $t0
    ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
L_8002D650:
    // 0x8002D650: bne         $v0, $zero, L_8002D668
    if (ctx->r2 != 0) {
        // 0x8002D654: addu        $a0, $t0, $zero
        ctx->r4 = ADD32(ctx->r8, 0);
            goto L_8002D668;
    }
    // 0x8002D654: addu        $a0, $t0, $zero
    ctx->r4 = ADD32(ctx->r8, 0);
    // 0x8002D658: sltiu       $v0, $t0, 0x100
    ctx->r2 = ctx->r8 < 0X100 ? 1 : 0;
    // 0x8002D65C: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8002D660: j           L_8002D680
    // 0x8002D664: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
        goto L_8002D680;
    // 0x8002D664: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
L_8002D668:
    // 0x8002D668: lui         $v0, 0xFF
    ctx->r2 = S32(0XFF << 16);
    // 0x8002D66C: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8002D670: sltu        $v0, $v0, $t0
    ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
    // 0x8002D674: bne         $v0, $zero, L_8002D680
    if (ctx->r2 != 0) {
        // 0x8002D678: addiu       $v1, $zero, 0x18
        ctx->r3 = ADD32(0, 0X18);
            goto L_8002D680;
    }
    // 0x8002D678: addiu       $v1, $zero, 0x18
    ctx->r3 = ADD32(0, 0X18);
    // 0x8002D67C: addiu       $v1, $zero, 0x10
    ctx->r3 = ADD32(0, 0X10);
L_8002D680:
    // 0x8002D680: srlv        $v0, $a0, $v1
    ctx->r2 = S32(U32(ctx->r4) >> (ctx->r3 & 31));
    // 0x8002D684: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002D688: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8002D68C: lbu         $v0, 0x6B0($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X6B0);
    // 0x8002D690: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8002D694: addiu       $v1, $zero, 0x20
    ctx->r3 = ADD32(0, 0X20);
    // 0x8002D698: subu        $t5, $v1, $v0
    ctx->r13 = SUB32(ctx->r3, ctx->r2);
    // 0x8002D69C: bne         $t5, $zero, L_8002D6AC
    if (ctx->r13 != 0) {
        // 0x8002D6A0: subu        $t8, $v1, $t5
        ctx->r24 = SUB32(ctx->r3, ctx->r13);
            goto L_8002D6AC;
    }
    // 0x8002D6A0: subu        $t8, $v1, $t5
    ctx->r24 = SUB32(ctx->r3, ctx->r13);
    // 0x8002D6A4: j           L_8002D784
    // 0x8002D6A8: subu        $t2, $t2, $t0
    ctx->r10 = SUB32(ctx->r10, ctx->r8);
        goto L_8002D784;
    // 0x8002D6A8: subu        $t2, $t2, $t0
    ctx->r10 = SUB32(ctx->r10, ctx->r8);
L_8002D6AC:
    // 0x8002D6AC: sllv        $t0, $t0, $t5
    ctx->r8 = S32(ctx->r8 << (ctx->r13 & 31));
    // 0x8002D6B0: srlv        $a0, $t2, $t8
    ctx->r4 = S32(U32(ctx->r10) >> (ctx->r24 & 31));
    // 0x8002D6B4: sllv        $v1, $t2, $t5
    ctx->r3 = S32(ctx->r10 << (ctx->r13 & 31));
    // 0x8002D6B8: srlv        $v0, $t3, $t8
    ctx->r2 = S32(U32(ctx->r11) >> (ctx->r24 & 31));
    // 0x8002D6BC: or          $t2, $v1, $v0
    ctx->r10 = ctx->r3 | ctx->r2;
    // 0x8002D6C0: srl         $a1, $t0, 16
    ctx->r5 = S32(U32(ctx->r8) >> 16);
    // 0x8002D6C4: divu        $zero, $a0, $a1
    lo = S32(U32(ctx->r4) / U32(ctx->r5)); hi = S32(U32(ctx->r4) % U32(ctx->r5));
    // 0x8002D6C8: bne         $a1, $zero, L_8002D6D4
    if (ctx->r5 != 0) {
        // 0x8002D6CC: nop
    
            goto L_8002D6D4;
    }
    // 0x8002D6CC: nop

    // 0x8002D6D0: break       7
    do_break(2147669712);
L_8002D6D4:
    // 0x8002D6D4: mflo        $v0
    ctx->r2 = lo;
    // 0x8002D6D8: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D6DC: andi        $a2, $t0, 0xFFFF
    ctx->r6 = ctx->r8 & 0XFFFF;
    // 0x8002D6E0: nop

    // 0x8002D6E4: mult        $v0, $a2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D6E8: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D6EC: srl         $v0, $t2, 16
    ctx->r2 = S32(U32(ctx->r10) >> 16);
    // 0x8002D6F0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D6F4: mflo        $a0
    ctx->r4 = lo;
    // 0x8002D6F8: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D6FC: beq         $v0, $zero, L_8002D720
    if (ctx->r2 == 0) {
        // 0x8002D700: sllv        $t3, $t3, $t5
        ctx->r11 = S32(ctx->r11 << (ctx->r13 & 31));
            goto L_8002D720;
    }
    // 0x8002D700: sllv        $t3, $t3, $t5
    ctx->r11 = S32(ctx->r11 << (ctx->r13 & 31));
    // 0x8002D704: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x8002D708: sltu        $v0, $v1, $t0
    ctx->r2 = ctx->r3 < ctx->r8 ? 1 : 0;
    // 0x8002D70C: bnel        $v0, $zero, L_8002D724
    if (ctx->r2 != 0) {
        // 0x8002D710: subu        $v1, $v1, $a0
        ctx->r3 = SUB32(ctx->r3, ctx->r4);
            goto L_8002D724;
    }
    goto skip_0;
    // 0x8002D710: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    skip_0:
    // 0x8002D714: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D718: bnel        $v0, $zero, L_8002D720
    if (ctx->r2 != 0) {
        // 0x8002D71C: addu        $v1, $v1, $t0
        ctx->r3 = ADD32(ctx->r3, ctx->r8);
            goto L_8002D720;
    }
    goto skip_1;
    // 0x8002D71C: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    skip_1:
L_8002D720:
    // 0x8002D720: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
L_8002D724:
    // 0x8002D724: divu        $zero, $v1, $a1
    lo = S32(U32(ctx->r3) / U32(ctx->r5)); hi = S32(U32(ctx->r3) % U32(ctx->r5));
    // 0x8002D728: bne         $a1, $zero, L_8002D734
    if (ctx->r5 != 0) {
        // 0x8002D72C: nop
    
            goto L_8002D734;
    }
    // 0x8002D72C: nop

    // 0x8002D730: break       7
    do_break(2147669808);
L_8002D734:
    // 0x8002D734: mflo        $v0
    ctx->r2 = lo;
    // 0x8002D738: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D73C: nop

    // 0x8002D740: nop

    // 0x8002D744: mult        $v0, $a2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D748: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D74C: andi        $v0, $t2, 0xFFFF
    ctx->r2 = ctx->r10 & 0XFFFF;
    // 0x8002D750: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D754: mflo        $a0
    ctx->r4 = lo;
    // 0x8002D758: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D75C: beql        $v0, $zero, L_8002D784
    if (ctx->r2 == 0) {
        // 0x8002D760: subu        $t2, $v1, $a0
        ctx->r10 = SUB32(ctx->r3, ctx->r4);
            goto L_8002D784;
    }
    goto skip_2;
    // 0x8002D760: subu        $t2, $v1, $a0
    ctx->r10 = SUB32(ctx->r3, ctx->r4);
    skip_2:
    // 0x8002D764: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x8002D768: sltu        $v0, $v1, $t0
    ctx->r2 = ctx->r3 < ctx->r8 ? 1 : 0;
    // 0x8002D76C: bne         $v0, $zero, L_8002D784
    if (ctx->r2 != 0) {
        // 0x8002D770: subu        $t2, $v1, $a0
        ctx->r10 = SUB32(ctx->r3, ctx->r4);
            goto L_8002D784;
    }
    // 0x8002D770: subu        $t2, $v1, $a0
    ctx->r10 = SUB32(ctx->r3, ctx->r4);
    // 0x8002D774: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D778: bnel        $v0, $zero, L_8002D780
    if (ctx->r2 != 0) {
        // 0x8002D77C: addu        $v1, $v1, $t0
        ctx->r3 = ADD32(ctx->r3, ctx->r8);
            goto L_8002D780;
    }
    goto skip_3;
    // 0x8002D77C: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    skip_3:
L_8002D780:
    // 0x8002D780: subu        $t2, $v1, $a0
    ctx->r10 = SUB32(ctx->r3, ctx->r4);
L_8002D784:
    // 0x8002D784: srl         $a1, $t0, 16
    ctx->r5 = S32(U32(ctx->r8) >> 16);
    // 0x8002D788: divu        $zero, $t2, $a1
    lo = S32(U32(ctx->r10) / U32(ctx->r5)); hi = S32(U32(ctx->r10) % U32(ctx->r5));
    // 0x8002D78C: bne         $a1, $zero, L_8002D798
    if (ctx->r5 != 0) {
        // 0x8002D790: nop
    
            goto L_8002D798;
    }
    // 0x8002D790: nop

    // 0x8002D794: break       7
    do_break(2147669908);
L_8002D798:
    // 0x8002D798: mflo        $v0
    ctx->r2 = lo;
    // 0x8002D79C: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D7A0: andi        $a2, $t0, 0xFFFF
    ctx->r6 = ctx->r8 & 0XFFFF;
    // 0x8002D7A4: nop

    // 0x8002D7A8: mult        $v0, $a2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D7AC: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D7B0: srl         $v0, $t3, 16
    ctx->r2 = S32(U32(ctx->r11) >> 16);
    // 0x8002D7B4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D7B8: mflo        $a0
    ctx->r4 = lo;
    // 0x8002D7BC: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D7C0: beql        $v0, $zero, L_8002D7E8
    if (ctx->r2 == 0) {
        // 0x8002D7C4: subu        $v1, $v1, $a0
        ctx->r3 = SUB32(ctx->r3, ctx->r4);
            goto L_8002D7E8;
    }
    goto skip_4;
    // 0x8002D7C4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    skip_4:
    // 0x8002D7C8: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x8002D7CC: sltu        $v0, $v1, $t0
    ctx->r2 = ctx->r3 < ctx->r8 ? 1 : 0;
    // 0x8002D7D0: bnel        $v0, $zero, L_8002D7E8
    if (ctx->r2 != 0) {
        // 0x8002D7D4: subu        $v1, $v1, $a0
        ctx->r3 = SUB32(ctx->r3, ctx->r4);
            goto L_8002D7E8;
    }
    goto skip_5;
    // 0x8002D7D4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    skip_5:
    // 0x8002D7D8: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D7DC: bnel        $v0, $zero, L_8002D7E4
    if (ctx->r2 != 0) {
        // 0x8002D7E0: addu        $v1, $v1, $t0
        ctx->r3 = ADD32(ctx->r3, ctx->r8);
            goto L_8002D7E4;
    }
    goto skip_6;
    // 0x8002D7E0: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    skip_6:
L_8002D7E4:
    // 0x8002D7E4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
L_8002D7E8:
    // 0x8002D7E8: divu        $zero, $v1, $a1
    lo = S32(U32(ctx->r3) / U32(ctx->r5)); hi = S32(U32(ctx->r3) % U32(ctx->r5));
    // 0x8002D7EC: bne         $a1, $zero, L_8002D7F8
    if (ctx->r5 != 0) {
        // 0x8002D7F0: nop
    
            goto L_8002D7F8;
    }
    // 0x8002D7F0: nop

    // 0x8002D7F4: break       7
    do_break(2147670004);
L_8002D7F8:
    // 0x8002D7F8: mflo        $v0
    ctx->r2 = lo;
    // 0x8002D7FC: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D800: nop

    // 0x8002D804: nop

    // 0x8002D808: mult        $v0, $a2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D80C: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D810: andi        $v0, $t3, 0xFFFF
    ctx->r2 = ctx->r11 & 0XFFFF;
    // 0x8002D814: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D818: mflo        $a0
    ctx->r4 = lo;
    // 0x8002D81C: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D820: beq         $v0, $zero, L_8002D840
    if (ctx->r2 == 0) {
        // 0x8002D824: nop
    
            goto L_8002D840;
    }
    // 0x8002D824: nop

    // 0x8002D828: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x8002D82C: sltu        $v0, $v1, $t0
    ctx->r2 = ctx->r3 < ctx->r8 ? 1 : 0;
    // 0x8002D830: bne         $v0, $zero, L_8002D840
    if (ctx->r2 != 0) {
        // 0x8002D834: sltu        $v0, $v1, $a0
        ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
            goto L_8002D840;
    }
    // 0x8002D834: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x8002D838: bnel        $v0, $zero, L_8002D840
    if (ctx->r2 != 0) {
        // 0x8002D83C: addu        $v1, $v1, $t0
        ctx->r3 = ADD32(ctx->r3, ctx->r8);
            goto L_8002D840;
    }
    goto skip_7;
    // 0x8002D83C: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    skip_7:
L_8002D840:
    // 0x8002D840: beq         $t9, $zero, L_8002DA68
    if (ctx->r25 == 0) {
        // 0x8002D844: subu        $t3, $v1, $a0
        ctx->r11 = SUB32(ctx->r3, ctx->r4);
            goto L_8002DA68;
    }
    // 0x8002D844: subu        $t3, $v1, $a0
    ctx->r11 = SUB32(ctx->r3, ctx->r4);
    // 0x8002D848: srlv        $t7, $t3, $t5
    ctx->r15 = S32(U32(ctx->r11) >> (ctx->r13 & 31));
    // 0x8002D84C: j           L_8002DA60
    // 0x8002D850: addu        $t6, $zero, $zero
    ctx->r14 = ADD32(0, 0);
        goto L_8002DA60;
    // 0x8002D850: addu        $t6, $zero, $zero
    ctx->r14 = ADD32(0, 0);
L_8002D854:
    // 0x8002D854: sltu        $v0, $t2, $t1
    ctx->r2 = ctx->r10 < ctx->r9 ? 1 : 0;
    // 0x8002D858: beq         $v0, $zero, L_8002D878
    if (ctx->r2 == 0) {
        // 0x8002D85C: ori         $v0, $zero, 0xFFFF
        ctx->r2 = 0 | 0XFFFF;
            goto L_8002D878;
    }
    // 0x8002D85C: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8002D860: addu        $t7, $a1, $zero
    ctx->r15 = ADD32(ctx->r5, 0);
    // 0x8002D864: addu        $t6, $t2, $zero
    ctx->r14 = ADD32(ctx->r10, 0);
    // 0x8002D868: sw          $t6, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r14;
    // 0x8002D86C: sw          $t7, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r15;
    // 0x8002D870: j           L_8002DA68
    // 0x8002D874: nop

        goto L_8002DA68;
    // 0x8002D874: nop

L_8002D878:
    // 0x8002D878: sltu        $v0, $v0, $t1
    ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
    // 0x8002D87C: bne         $v0, $zero, L_8002D894
    if (ctx->r2 != 0) {
        // 0x8002D880: addu        $a0, $t1, $zero
        ctx->r4 = ADD32(ctx->r9, 0);
            goto L_8002D894;
    }
    // 0x8002D880: addu        $a0, $t1, $zero
    ctx->r4 = ADD32(ctx->r9, 0);
    // 0x8002D884: sltiu       $v0, $t1, 0x100
    ctx->r2 = ctx->r9 < 0X100 ? 1 : 0;
    // 0x8002D888: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8002D88C: j           L_8002D8AC
    // 0x8002D890: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
        goto L_8002D8AC;
    // 0x8002D890: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
L_8002D894:
    // 0x8002D894: lui         $v0, 0xFF
    ctx->r2 = S32(0XFF << 16);
    // 0x8002D898: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8002D89C: sltu        $v0, $v0, $t1
    ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
    // 0x8002D8A0: bne         $v0, $zero, L_8002D8AC
    if (ctx->r2 != 0) {
        // 0x8002D8A4: addiu       $v1, $zero, 0x18
        ctx->r3 = ADD32(0, 0X18);
            goto L_8002D8AC;
    }
    // 0x8002D8A4: addiu       $v1, $zero, 0x18
    ctx->r3 = ADD32(0, 0X18);
    // 0x8002D8A8: addiu       $v1, $zero, 0x10
    ctx->r3 = ADD32(0, 0X10);
L_8002D8AC:
    // 0x8002D8AC: srlv        $v0, $a0, $v1
    ctx->r2 = S32(U32(ctx->r4) >> (ctx->r3 & 31));
    // 0x8002D8B0: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002D8B4: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8002D8B8: lbu         $v0, 0x6B0($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X6B0);
    // 0x8002D8BC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8002D8C0: addiu       $v1, $zero, 0x20
    ctx->r3 = ADD32(0, 0X20);
    // 0x8002D8C4: subu        $t5, $v1, $v0
    ctx->r13 = SUB32(ctx->r3, ctx->r2);
    // 0x8002D8C8: bne         $t5, $zero, L_8002D908
    if (ctx->r13 != 0) {
        // 0x8002D8CC: subu        $t8, $v1, $t5
        ctx->r24 = SUB32(ctx->r3, ctx->r13);
            goto L_8002D908;
    }
    // 0x8002D8CC: subu        $t8, $v1, $t5
    ctx->r24 = SUB32(ctx->r3, ctx->r13);
    // 0x8002D8D0: sltu        $v0, $t1, $t2
    ctx->r2 = ctx->r9 < ctx->r10 ? 1 : 0;
    // 0x8002D8D4: bne         $v0, $zero, L_8002D8E8
    if (ctx->r2 != 0) {
        // 0x8002D8D8: subu        $a0, $t3, $t0
        ctx->r4 = SUB32(ctx->r11, ctx->r8);
            goto L_8002D8E8;
    }
    // 0x8002D8D8: subu        $a0, $t3, $t0
    ctx->r4 = SUB32(ctx->r11, ctx->r8);
    // 0x8002D8DC: sltu        $v0, $t3, $t0
    ctx->r2 = ctx->r11 < ctx->r8 ? 1 : 0;
    // 0x8002D8E0: bne         $v0, $zero, L_8002D8F8
    if (ctx->r2 != 0) {
        // 0x8002D8E4: nop
    
            goto L_8002D8F8;
    }
    // 0x8002D8E4: nop

L_8002D8E8:
    // 0x8002D8E8: subu        $v1, $t2, $t1
    ctx->r3 = SUB32(ctx->r10, ctx->r9);
    // 0x8002D8EC: sltu        $v0, $t3, $a0
    ctx->r2 = ctx->r11 < ctx->r4 ? 1 : 0;
    // 0x8002D8F0: subu        $t2, $v1, $v0
    ctx->r10 = SUB32(ctx->r3, ctx->r2);
    // 0x8002D8F4: addu        $t3, $a0, $zero
    ctx->r11 = ADD32(ctx->r4, 0);
L_8002D8F8:
    // 0x8002D8F8: beq         $t9, $zero, L_8002DA68
    if (ctx->r25 == 0) {
        // 0x8002D8FC: addu        $t7, $t3, $zero
        ctx->r15 = ADD32(ctx->r11, 0);
            goto L_8002DA68;
    }
    // 0x8002D8FC: addu        $t7, $t3, $zero
    ctx->r15 = ADD32(ctx->r11, 0);
    // 0x8002D900: j           L_8002DA60
    // 0x8002D904: addu        $t6, $t2, $zero
    ctx->r14 = ADD32(ctx->r10, 0);
        goto L_8002DA60;
    // 0x8002D904: addu        $t6, $t2, $zero
    ctx->r14 = ADD32(ctx->r10, 0);
L_8002D908:
    // 0x8002D908: sllv        $v1, $t1, $t5
    ctx->r3 = S32(ctx->r9 << (ctx->r13 & 31));
    // 0x8002D90C: srlv        $v0, $t0, $t8
    ctx->r2 = S32(U32(ctx->r8) >> (ctx->r24 & 31));
    // 0x8002D910: or          $t1, $v1, $v0
    ctx->r9 = ctx->r3 | ctx->r2;
    // 0x8002D914: sllv        $t0, $t0, $t5
    ctx->r8 = S32(ctx->r8 << (ctx->r13 & 31));
    // 0x8002D918: srlv        $a0, $t2, $t8
    ctx->r4 = S32(U32(ctx->r10) >> (ctx->r24 & 31));
    // 0x8002D91C: sllv        $v1, $t2, $t5
    ctx->r3 = S32(ctx->r10 << (ctx->r13 & 31));
    // 0x8002D920: srlv        $v0, $t3, $t8
    ctx->r2 = S32(U32(ctx->r11) >> (ctx->r24 & 31));
    // 0x8002D924: or          $t2, $v1, $v0
    ctx->r10 = ctx->r3 | ctx->r2;
    // 0x8002D928: srl         $a2, $t1, 16
    ctx->r6 = S32(U32(ctx->r9) >> 16);
    // 0x8002D92C: divu        $zero, $a0, $a2
    lo = S32(U32(ctx->r4) / U32(ctx->r6)); hi = S32(U32(ctx->r4) % U32(ctx->r6));
    // 0x8002D930: bne         $a2, $zero, L_8002D93C
    if (ctx->r6 != 0) {
        // 0x8002D934: nop
    
            goto L_8002D93C;
    }
    // 0x8002D934: nop

    // 0x8002D938: break       7
    do_break(2147670328);
L_8002D93C:
    // 0x8002D93C: mflo        $a3
    ctx->r7 = lo;
    // 0x8002D940: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D944: andi        $t4, $t1, 0xFFFF
    ctx->r12 = ctx->r9 & 0XFFFF;
    // 0x8002D948: nop

    // 0x8002D94C: mult        $a3, $t4
    result = S64(S32(ctx->r7)) * S64(S32(ctx->r12)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D950: srl         $v0, $t2, 16
    ctx->r2 = S32(U32(ctx->r10) >> 16);
    // 0x8002D954: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D958: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D95C: mflo        $a1
    ctx->r5 = lo;
    // 0x8002D960: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D964: beq         $v0, $zero, L_8002D990
    if (ctx->r2 == 0) {
        // 0x8002D968: sllv        $t3, $t3, $t5
        ctx->r11 = S32(ctx->r11 << (ctx->r13 & 31));
            goto L_8002D990;
    }
    // 0x8002D968: sllv        $t3, $t3, $t5
    ctx->r11 = S32(ctx->r11 << (ctx->r13 & 31));
    // 0x8002D96C: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D970: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D974: bne         $v0, $zero, L_8002D990
    if (ctx->r2 != 0) {
        // 0x8002D978: addiu       $a3, $a3, -0x1
        ctx->r7 = ADD32(ctx->r7, -0X1);
            goto L_8002D990;
    }
    // 0x8002D978: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x8002D97C: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D980: beql        $v0, $zero, L_8002D994
    if (ctx->r2 == 0) {
        // 0x8002D984: subu        $v1, $v1, $a1
        ctx->r3 = SUB32(ctx->r3, ctx->r5);
            goto L_8002D994;
    }
    goto skip_8;
    // 0x8002D984: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    skip_8:
    // 0x8002D988: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x8002D98C: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
L_8002D990:
    // 0x8002D990: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
L_8002D994:
    // 0x8002D994: divu        $zero, $v1, $a2
    lo = S32(U32(ctx->r3) / U32(ctx->r6)); hi = S32(U32(ctx->r3) % U32(ctx->r6));
    // 0x8002D998: bne         $a2, $zero, L_8002D9A4
    if (ctx->r6 != 0) {
        // 0x8002D99C: nop
    
            goto L_8002D9A4;
    }
    // 0x8002D99C: nop

    // 0x8002D9A0: break       7
    do_break(2147670432);
L_8002D9A4:
    // 0x8002D9A4: mflo        $a0
    ctx->r4 = lo;
    // 0x8002D9A8: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D9AC: nop

    // 0x8002D9B0: nop

    // 0x8002D9B4: mult        $a0, $t4
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r12)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D9B8: andi        $v0, $t2, 0xFFFF
    ctx->r2 = ctx->r10 & 0XFFFF;
    // 0x8002D9BC: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D9C0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D9C4: mflo        $a1
    ctx->r5 = lo;
    // 0x8002D9C8: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D9CC: beql        $v0, $zero, L_8002D9FC
    if (ctx->r2 == 0) {
        // 0x8002D9D0: subu        $t2, $v1, $a1
        ctx->r10 = SUB32(ctx->r3, ctx->r5);
            goto L_8002D9FC;
    }
    goto skip_9;
    // 0x8002D9D0: subu        $t2, $v1, $a1
    ctx->r10 = SUB32(ctx->r3, ctx->r5);
    skip_9:
    // 0x8002D9D4: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D9D8: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D9DC: bne         $v0, $zero, L_8002D9F8
    if (ctx->r2 != 0) {
        // 0x8002D9E0: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_8002D9F8;
    }
    // 0x8002D9E0: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8002D9E4: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D9E8: beq         $v0, $zero, L_8002D9FC
    if (ctx->r2 == 0) {
        // 0x8002D9EC: subu        $t2, $v1, $a1
        ctx->r10 = SUB32(ctx->r3, ctx->r5);
            goto L_8002D9FC;
    }
    // 0x8002D9EC: subu        $t2, $v1, $a1
    ctx->r10 = SUB32(ctx->r3, ctx->r5);
    // 0x8002D9F0: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8002D9F4: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
L_8002D9F8:
    // 0x8002D9F8: subu        $t2, $v1, $a1
    ctx->r10 = SUB32(ctx->r3, ctx->r5);
L_8002D9FC:
    // 0x8002D9FC: sll         $v0, $a3, 16
    ctx->r2 = S32(ctx->r7 << 16);
    // 0x8002DA00: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x8002DA04: multu       $v0, $t0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r8)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002DA08: mfhi        $a2
    ctx->r6 = hi;
    // 0x8002DA0C: sltu        $v0, $t2, $a2
    ctx->r2 = ctx->r10 < ctx->r6 ? 1 : 0;
    // 0x8002DA10: mflo        $a1
    ctx->r5 = lo;
    // 0x8002DA14: bnel        $v0, $zero, L_8002DA2C
    if (ctx->r2 != 0) {
        // 0x8002DA18: subu        $a0, $a1, $t0
        ctx->r4 = SUB32(ctx->r5, ctx->r8);
            goto L_8002DA2C;
    }
    goto skip_10;
    // 0x8002DA18: subu        $a0, $a1, $t0
    ctx->r4 = SUB32(ctx->r5, ctx->r8);
    skip_10:
    // 0x8002DA1C: bne         $a2, $t2, L_8002DA3C
    if (ctx->r6 != ctx->r10) {
        // 0x8002DA20: sltu        $v0, $t3, $a1
        ctx->r2 = ctx->r11 < ctx->r5 ? 1 : 0;
            goto L_8002DA3C;
    }
    // 0x8002DA20: sltu        $v0, $t3, $a1
    ctx->r2 = ctx->r11 < ctx->r5 ? 1 : 0;
    // 0x8002DA24: beq         $v0, $zero, L_8002DA3C
    if (ctx->r2 == 0) {
        // 0x8002DA28: subu        $a0, $a1, $t0
        ctx->r4 = SUB32(ctx->r5, ctx->r8);
            goto L_8002DA3C;
    }
    // 0x8002DA28: subu        $a0, $a1, $t0
    ctx->r4 = SUB32(ctx->r5, ctx->r8);
L_8002DA2C:
    // 0x8002DA2C: subu        $v1, $a2, $t1
    ctx->r3 = SUB32(ctx->r6, ctx->r9);
    // 0x8002DA30: sltu        $v0, $a1, $a0
    ctx->r2 = ctx->r5 < ctx->r4 ? 1 : 0;
    // 0x8002DA34: subu        $a2, $v1, $v0
    ctx->r6 = SUB32(ctx->r3, ctx->r2);
    // 0x8002DA38: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
L_8002DA3C:
    // 0x8002DA3C: beq         $t9, $zero, L_8002DA68
    if (ctx->r25 == 0) {
        // 0x8002DA40: subu        $v1, $t3, $a1
        ctx->r3 = SUB32(ctx->r11, ctx->r5);
            goto L_8002DA68;
    }
    // 0x8002DA40: subu        $v1, $t3, $a1
    ctx->r3 = SUB32(ctx->r11, ctx->r5);
    // 0x8002DA44: subu        $a0, $t2, $a2
    ctx->r4 = SUB32(ctx->r10, ctx->r6);
    // 0x8002DA48: sltu        $v0, $t3, $v1
    ctx->r2 = ctx->r11 < ctx->r3 ? 1 : 0;
    // 0x8002DA4C: subu        $t2, $a0, $v0
    ctx->r10 = SUB32(ctx->r4, ctx->r2);
    // 0x8002DA50: sllv        $v0, $t2, $t8
    ctx->r2 = S32(ctx->r10 << (ctx->r24 & 31));
    // 0x8002DA54: srlv        $v1, $v1, $t5
    ctx->r3 = S32(U32(ctx->r3) >> (ctx->r13 & 31));
    // 0x8002DA58: or          $t7, $v0, $v1
    ctx->r15 = ctx->r2 | ctx->r3;
    // 0x8002DA5C: srlv        $t6, $t2, $t5
    ctx->r14 = S32(U32(ctx->r10) >> (ctx->r13 & 31));
L_8002DA60:
    // 0x8002DA60: sw          $t6, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r14;
    // 0x8002DA64: sw          $t7, 0x4($t9)
    MEM_W(0X4, ctx->r25) = ctx->r15;
L_8002DA68:
    // 0x8002DA68: lw          $v0, 0x0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X0);
    // 0x8002DA6C: lw          $v1, 0x4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X4);
    // 0x8002DA70: jr          $ra
    // 0x8002DA74: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x8002DA74: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
