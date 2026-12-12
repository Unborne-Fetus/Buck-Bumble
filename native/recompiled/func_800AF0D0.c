#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AF0D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AF0D0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800AF0D4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800AF0D8: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800AF0DC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AF0E0: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800AF0E4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800AF0E8: addiu       $s1, $zero, 0x2
    ctx->r17 = ADD32(0, 0X2);
    // 0x800AF0EC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800AF0F0: jal         0x80019E80
    // 0x800AF0F4: sw          $s1, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800AF0F4: sw          $s1, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r17;
    after_0:
    // 0x800AF0F8: lw          $a0, 0x40($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X40);
    // 0x800AF0FC: addu        $t0, $v0, $zero
    ctx->r8 = ADD32(ctx->r2, 0);
    // 0x800AF100: beq         $a0, $zero, L_800AF25C
    if (ctx->r4 == 0) {
        // 0x800AF104: addu        $t1, $v1, $zero
        ctx->r9 = ADD32(ctx->r3, 0);
            goto L_800AF25C;
    }
    // 0x800AF104: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800AF108: lw          $v0, 0x118($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X118);
    // 0x800AF10C: bne         $v0, $s1, L_800AF25C
    if (ctx->r2 != ctx->r17) {
        // 0x800AF110: nop
    
            goto L_800AF25C;
    }
    // 0x800AF110: nop

    // 0x800AF114: lw          $v0, 0x68($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X68);
    // 0x800AF118: lw          $v1, 0x6C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X6C);
    // 0x800AF11C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AF120: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800AF124: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800AF128: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800AF12C: sltu        $a0, $t1, $v1
    ctx->r4 = ctx->r9 < ctx->r3 ? 1 : 0;
    // 0x800AF130: subu        $v1, $t1, $v1
    ctx->r3 = SUB32(ctx->r9, ctx->r3);
    // 0x800AF134: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x800AF138: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800AF13C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800AF140: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800AF144: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800AF148: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800AF14C: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800AF150: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800AF154: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800AF158: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800AF15C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800AF160: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800AF164: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AF168: jal         0x8002D010
    // 0x800AF16C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800AF16C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800AF170: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800AF174: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
    // 0x800AF178: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AF17C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800AF180: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800AF184: jal         0x8002DA80
    // 0x800AF188: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DA80(rdram, ctx);
        goto after_2;
    // 0x800AF188: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800AF18C: blez        $v0, L_800AF1A4
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800AF190: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800AF1A4;
    }
    // 0x800AF190: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AF194: jal         0x8002DAD0
    // 0x800AF198: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DAD0(rdram, ctx);
        goto after_3;
    // 0x800AF198: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x800AF19C: j           L_800AF1D8
    // 0x800AF1A0: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
        goto L_800AF1D8;
    // 0x800AF1A0: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
L_800AF1A4:
    // 0x800AF1A4: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x800AF1A8: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800AF1AC: and         $a0, $s0, $a0
    ctx->r4 = ctx->r16 & ctx->r4;
    // 0x800AF1B0: and         $a1, $s1, $a1
    ctx->r5 = ctx->r17 & ctx->r5;
    // 0x800AF1B4: srl         $v1, $s1, 1
    ctx->r3 = S32(U32(ctx->r17) >> 1);
    // 0x800AF1B8: sll         $a2, $s0, 31
    ctx->r6 = S32(ctx->r16 << 31);
    // 0x800AF1BC: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x800AF1C0: srl         $v0, $s0, 1
    ctx->r2 = S32(U32(ctx->r16) >> 1);
    // 0x800AF1C4: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AF1C8: jal         0x8002DAD0
    // 0x800AF1CC: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    func_8002DAD0(rdram, ctx);
        goto after_4;
    // 0x800AF1CC: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    after_4:
    // 0x800AF1D0: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
    // 0x800AF1D4: add.s       $f6, $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f6.fl;
L_800AF1D8:
    // 0x800AF1D8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AF1DC: lw          $v0, 0x0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X0);
    // 0x800AF1E0: addiu       $v1, $v1, -0x1A90
    ctx->r3 = ADD32(ctx->r3, -0X1A90);
    // 0x800AF1E4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AF1E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AF1EC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800AF1F0: lw          $v0, 0x28($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X28);
    // 0x800AF1F4: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800AF1F8: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800AF1FC: bgez        $v0, L_800AF210
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800AF200: nop
    
            goto L_800AF210;
    }
    // 0x800AF200: nop

    // 0x800AF204: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF208: ldc1        $f0, -0x5968($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5968);
    // 0x800AF20C: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
L_800AF210:
    // 0x800AF210: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF214: lwc1        $f2, -0x5960($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5960);
    // 0x800AF218: cvt.s.d     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f0.fl = CVT_S_D(ctx->f4.d);
    // 0x800AF21C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800AF220: c.lt.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl < ctx->f6.fl;
    // 0x800AF224: nop

    // 0x800AF228: bc1f        L_800AF25C
    if (!c1cs) {
        // 0x800AF22C: addiu       $a0, $zero, -0x2
        ctx->r4 = ADD32(0, -0X2);
            goto L_800AF25C;
    }
    // 0x800AF22C: addiu       $a0, $zero, -0x2
    ctx->r4 = ADD32(0, -0X2);
    // 0x800AF230: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF234: jal         0x800B8DD8
    // 0x800AF238: sw          $zero, 0x118($v0)
    MEM_W(0X118, ctx->r2) = 0;
    func_800B8DD8(rdram, ctx);
        goto after_5;
    // 0x800AF238: sw          $zero, 0x118($v0)
    MEM_W(0X118, ctx->r2) = 0;
    after_5:
    // 0x800AF23C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF240: lw          $v1, 0x7A50($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7A50);
    // 0x800AF244: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF248: sw          $v1, 0x128($v0)
    MEM_W(0X128, ctx->r2) = ctx->r3;
    // 0x800AF24C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF250: lw          $v1, 0x7A54($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7A54);
    // 0x800AF254: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF258: sw          $v1, 0x130($v0)
    MEM_W(0X130, ctx->r2) = ctx->r3;
L_800AF25C:
    // 0x800AF25C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800AF260: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800AF264: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AF268: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AF26C: jr          $ra
    // 0x800AF270: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800AF270: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
