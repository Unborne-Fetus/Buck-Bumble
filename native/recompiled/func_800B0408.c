#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B0408(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B0408: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B040C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800B0410: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800B0414: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800B0418: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B041C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B0420: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B0424: jal         0x80019E80
    // 0x800B0428: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B0428: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x800B042C: lw          $a0, 0x40($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X40);
    // 0x800B0430: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800B0434: bne         $a0, $zero, L_800B06B4
    if (ctx->r4 != 0) {
        // 0x800B0438: addu        $s3, $v1, $zero
        ctx->r19 = ADD32(ctx->r3, 0);
            goto L_800B06B4;
    }
    // 0x800B0438: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    // 0x800B043C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B0440: lh          $v0, 0x5F06($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X5F06);
    // 0x800B0444: slti        $v0, $v0, 0x29
    ctx->r2 = SIGNED(ctx->r2) < 0X29 ? 1 : 0;
    // 0x800B0448: bne         $v0, $zero, L_800B0558
    if (ctx->r2 != 0) {
        // 0x800B044C: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B0558;
    }
    // 0x800B044C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B0450: lw          $v0, 0x50($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X50);
    // 0x800B0454: lw          $v1, 0x54($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X54);
    // 0x800B0458: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B045C: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B0460: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B0464: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B0468: sltu        $a0, $s3, $v1
    ctx->r4 = ctx->r19 < ctx->r3 ? 1 : 0;
    // 0x800B046C: subu        $v1, $s3, $v1
    ctx->r3 = SUB32(ctx->r19, ctx->r3);
    // 0x800B0470: subu        $v0, $s2, $v0
    ctx->r2 = SUB32(ctx->r18, ctx->r2);
    // 0x800B0474: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B0478: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B047C: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800B0480: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800B0484: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B0488: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B048C: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B0490: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B0494: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800B0498: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B049C: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B04A0: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B04A4: jal         0x8002D010
    // 0x800B04A8: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800B04A8: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800B04AC: sltiu       $v0, $v1, 0x7
    ctx->r2 = ctx->r3 < 0X7 ? 1 : 0;
    // 0x800B04B0: bne         $v0, $zero, L_800B0558
    if (ctx->r2 != 0) {
        // 0x800B04B4: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B0558;
    }
    // 0x800B04B4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B04B8: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B04BC: addiu       $a1, $s0, 0x7A68
    ctx->r5 = ADD32(ctx->r16, 0X7A68);
    // 0x800B04C0: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B04C4: addiu       $a2, $s1, 0x7A70
    ctx->r6 = ADD32(ctx->r17, 0X7A70);
    // 0x800B04C8: lw          $a0, 0x7A68($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X7A68);
    // 0x800B04CC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B04D0: jal         0x800B8E88
    // 0x800B04D4: sw          $a0, 0x7A6C($v0)
    MEM_W(0X7A6C, ctx->r2) = ctx->r4;
    func_800B8E88(rdram, ctx);
        goto after_2;
    // 0x800B04D4: sw          $a0, 0x7A6C($v0)
    MEM_W(0X7A6C, ctx->r2) = ctx->r4;
    after_2:
    // 0x800B04D8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B04DC: lw          $a0, -0x2D08($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2D08);
    // 0x800B04E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B04E4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B04E8: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B04EC: lw          $a3, 0x7A70($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X7A70);
    // 0x800B04F0: lw          $a2, 0x140($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X140);
    // 0x800B04F4: jal         0x80028DB4
    // 0x800B04F8: addiu       $a1, $a1, -0x5928
    ctx->r5 = ADD32(ctx->r5, -0X5928);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B04F8: addiu       $a1, $a1, -0x5928
    ctx->r5 = ADD32(ctx->r5, -0X5928);
    after_3:
    // 0x800B04FC: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B0500: addiu       $a1, $a1, -0x5920
    ctx->r5 = ADD32(ctx->r5, -0X5920);
    // 0x800B0504: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0508: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800B050C: addiu       $a2, $a2, -0x601E
    ctx->r6 = ADD32(ctx->r6, -0X601E);
    // 0x800B0510: lw          $v1, 0x7A68($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7A68);
    // 0x800B0514: lw          $a0, -0x2D24($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2D24);
    // 0x800B0518: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800B051C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B0520: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B0524: jal         0x80028DB4
    // 0x800B0528: addu        $a2, $v0, $a2
    ctx->r6 = ADD32(ctx->r2, ctx->r6);
    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800B0528: addu        $a2, $v0, $a2
    ctx->r6 = ADD32(ctx->r2, ctx->r6);
    after_4:
    // 0x800B052C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B0530: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B0534: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B0538: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    // 0x800B053C: sw          $s2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->r18;
    // 0x800B0540: sw          $s3, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->r19;
    // 0x800B0544: sw          $s2, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->r18;
    // 0x800B0548: sw          $s3, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->r19;
    // 0x800B054C: jal         0x800503E8
    // 0x800B0550: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_5;
    // 0x800B0550: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_5:
    // 0x800B0554: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800B0558:
    // 0x800B0558: lh          $v0, 0x5F06($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X5F06);
    // 0x800B055C: slti        $v0, $v0, -0x28
    ctx->r2 = SIGNED(ctx->r2) < -0X28 ? 1 : 0;
    // 0x800B0560: beq         $v0, $zero, L_800B0670
    if (ctx->r2 == 0) {
        // 0x800B0564: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B0670;
    }
    // 0x800B0564: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B0568: lw          $v0, 0x50($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X50);
    // 0x800B056C: lw          $v1, 0x54($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X54);
    // 0x800B0570: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B0574: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B0578: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B057C: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B0580: sltu        $a0, $s3, $v1
    ctx->r4 = ctx->r19 < ctx->r3 ? 1 : 0;
    // 0x800B0584: subu        $v1, $s3, $v1
    ctx->r3 = SUB32(ctx->r19, ctx->r3);
    // 0x800B0588: subu        $v0, $s2, $v0
    ctx->r2 = SUB32(ctx->r18, ctx->r2);
    // 0x800B058C: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B0590: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B0594: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800B0598: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800B059C: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B05A0: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B05A4: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B05A8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B05AC: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800B05B0: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B05B4: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B05B8: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B05BC: jal         0x8002D010
    // 0x800B05C0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_6;
    // 0x800B05C0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_6:
    // 0x800B05C4: sltiu       $v0, $v1, 0x7
    ctx->r2 = ctx->r3 < 0X7 ? 1 : 0;
    // 0x800B05C8: bne         $v0, $zero, L_800B0670
    if (ctx->r2 != 0) {
        // 0x800B05CC: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B0670;
    }
    // 0x800B05CC: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B05D0: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B05D4: addiu       $a1, $s0, 0x7A68
    ctx->r5 = ADD32(ctx->r16, 0X7A68);
    // 0x800B05D8: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B05DC: addiu       $a2, $s1, 0x7A70
    ctx->r6 = ADD32(ctx->r17, 0X7A70);
    // 0x800B05E0: lw          $a0, 0x7A68($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X7A68);
    // 0x800B05E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B05E8: jal         0x800B8F40
    // 0x800B05EC: sw          $a0, 0x7A6C($v0)
    MEM_W(0X7A6C, ctx->r2) = ctx->r4;
    func_800B8F40(rdram, ctx);
        goto after_7;
    // 0x800B05EC: sw          $a0, 0x7A6C($v0)
    MEM_W(0X7A6C, ctx->r2) = ctx->r4;
    after_7:
    // 0x800B05F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B05F4: lw          $a0, -0x2D08($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2D08);
    // 0x800B05F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B05FC: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B0600: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B0604: lw          $a3, 0x7A70($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X7A70);
    // 0x800B0608: lw          $a2, 0x140($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X140);
    // 0x800B060C: jal         0x80028DB4
    // 0x800B0610: addiu       $a1, $a1, -0x5928
    ctx->r5 = ADD32(ctx->r5, -0X5928);
    func_80028DB4(rdram, ctx);
        goto after_8;
    // 0x800B0610: addiu       $a1, $a1, -0x5928
    ctx->r5 = ADD32(ctx->r5, -0X5928);
    after_8:
    // 0x800B0614: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B0618: addiu       $a1, $a1, -0x5920
    ctx->r5 = ADD32(ctx->r5, -0X5920);
    // 0x800B061C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0620: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800B0624: addiu       $a2, $a2, -0x601E
    ctx->r6 = ADD32(ctx->r6, -0X601E);
    // 0x800B0628: lw          $v1, 0x7A68($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7A68);
    // 0x800B062C: lw          $a0, -0x2D24($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2D24);
    // 0x800B0630: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800B0634: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B0638: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B063C: jal         0x80028DB4
    // 0x800B0640: addu        $a2, $v0, $a2
    ctx->r6 = ADD32(ctx->r2, ctx->r6);
    func_80028DB4(rdram, ctx);
        goto after_9;
    // 0x800B0640: addu        $a2, $v0, $a2
    ctx->r6 = ADD32(ctx->r2, ctx->r6);
    after_9:
    // 0x800B0644: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B0648: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B064C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B0650: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    // 0x800B0654: sw          $s2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->r18;
    // 0x800B0658: sw          $s3, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->r19;
    // 0x800B065C: sw          $s2, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->r18;
    // 0x800B0660: sw          $s3, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->r19;
    // 0x800B0664: jal         0x800503E8
    // 0x800B0668: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_10;
    // 0x800B0668: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_10:
    // 0x800B066C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800B0670:
    // 0x800B0670: lhu         $v0, 0x5F02($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X5F02);
    // 0x800B0674: andi        $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 & 0X8000;
    // 0x800B0678: beq         $v0, $zero, L_800B06B4
    if (ctx->r2 == 0) {
        // 0x800B067C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B06B4;
    }
    // 0x800B067C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B0680: sw          $v0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r2;
    // 0x800B0684: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
    // 0x800B0688: jal         0x80019E80
    // 0x800B068C: sw          $v0, 0x84($s4)
    MEM_W(0X84, ctx->r20) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_11;
    // 0x800B068C: sw          $v0, 0x84($s4)
    MEM_W(0X84, ctx->r20) = ctx->r2;
    after_11:
    // 0x800B0690: sw          $v0, 0x68($s4)
    MEM_W(0X68, ctx->r20) = ctx->r2;
    // 0x800B0694: sw          $v1, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->r3;
    // 0x800B0698: jal         0x80019E80
    // 0x800B069C: nop

    osGetTime_recomp(rdram, ctx);
        goto after_12;
    // 0x800B069C: nop

    after_12:
    // 0x800B06A0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B06A4: lw          $a0, 0x7A68($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X7A68);
    // 0x800B06A8: sw          $v0, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->r2;
    // 0x800B06AC: sw          $v1, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->r3;
    // 0x800B06B0: sw          $a0, 0x10($s4)
    MEM_W(0X10, ctx->r20) = ctx->r4;
L_800B06B4:
    // 0x800B06B4: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800B06B8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800B06BC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B06C0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B06C4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B06C8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B06CC: jr          $ra
    // 0x800B06D0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B06D0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
