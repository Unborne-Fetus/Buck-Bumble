#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80014054(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80014054: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80014058: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8001405C: addiu       $a3, $a1, -0x2
    ctx->r7 = ADD32(ctx->r5, -0X2);
    // 0x80014060: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x80014064: bgez        $a3, L_80014070
    if (SIGNED(ctx->r7) >= 0) {
        // 0x80014068: addu        $t0, $a0, $zero
        ctx->r8 = ADD32(ctx->r4, 0);
            goto L_80014070;
    }
    // 0x80014068: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x8001406C: addiu       $v0, $a1, 0x5
    ctx->r2 = ADD32(ctx->r5, 0X5);
L_80014070:
    // 0x80014070: sra         $v1, $v0, 3
    ctx->r3 = S32(SIGNED(ctx->r2) >> 3);
    // 0x80014074: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80014078: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x8001407C: subu        $v1, $a3, $v0
    ctx->r3 = SUB32(ctx->r7, ctx->r2);
    // 0x80014080: lw          $a2, 0x0($a2)
    ctx->r6 = MEM_W(ctx->r6, 0X0);
    // 0x80014084: sltiu       $v0, $v1, 0x8
    ctx->r2 = ctx->r3 < 0X8 ? 1 : 0;
    // 0x80014088: beq         $v0, $zero, L_8001422C
    if (ctx->r2 == 0) {
        // 0x8001408C: lui         $v0, 0x8001
        ctx->r2 = S32(0X8001 << 16);
            goto L_8001422C;
    }
    // 0x8001408C: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x80014090: addiu       $v0, $v0, 0x460
    ctx->r2 = ADD32(ctx->r2, 0X460);
    // 0x80014094: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80014098: addu        $v1, $v1, $v0
    gpr jr_addend_800140A0 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8001409C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800140A0: jr          $v0
    // 0x800140A4: nop

    switch (jr_addend_800140A0 >> 2) {
        case 0: goto L_800140A8; break;
        case 1: goto L_800140CC; break;
        case 2: goto L_8001410C; break;
        case 3: goto L_800140F0; break;
        case 4: goto L_80014128; break;
        case 5: goto L_80014144; break;
        case 6: goto L_80014194; break;
        case 7: goto L_800141F4; break;
        default: switch_error(__func__, 0x800140A0, 0x80010460);
    }
    // 0x800140A4: nop

L_800140A8:
    // 0x800140A8: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800140AC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800140B0: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x800140B4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800140B8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800140BC: addiu       $v1, $zero, -0x8
    ctx->r3 = ADD32(0, -0X8);
    // 0x800140C0: and         $v1, $a2, $v1
    ctx->r3 = ctx->r6 & ctx->r3;
    // 0x800140C4: j           L_8001422C
    // 0x800140C8: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
        goto L_8001422C;
    // 0x800140C8: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
L_800140CC:
    // 0x800140CC: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800140D0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800140D4: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x800140D8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800140DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800140E0: addiu       $v1, $zero, -0x8
    ctx->r3 = ADD32(0, -0X8);
    // 0x800140E4: and         $v1, $a2, $v1
    ctx->r3 = ctx->r6 & ctx->r3;
    // 0x800140E8: j           L_8001422C
    // 0x800140EC: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
        goto L_8001422C;
    // 0x800140EC: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
L_800140F0:
    // 0x800140F0: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800140F4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800140F8: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x800140FC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014100: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80014104: j           L_8001422C
    // 0x80014108: sh          $a2, 0x8($v0)
    MEM_H(0X8, ctx->r2) = ctx->r6;
        goto L_8001422C;
    // 0x80014108: sh          $a2, 0x8($v0)
    MEM_H(0X8, ctx->r2) = ctx->r6;
L_8001410C:
    // 0x8001410C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x80014110: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80014114: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x80014118: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8001411C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80014120: j           L_8001422C
    // 0x80014124: sh          $a2, 0xA($v0)
    MEM_H(0XA, ctx->r2) = ctx->r6;
        goto L_8001422C;
    // 0x80014124: sh          $a2, 0xA($v0)
    MEM_H(0XA, ctx->r2) = ctx->r6;
L_80014128:
    // 0x80014128: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8001412C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80014130: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x80014134: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014138: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8001413C: j           L_8001422C
    // 0x80014140: sh          $a2, 0xC($v0)
    MEM_H(0XC, ctx->r2) = ctx->r6;
        goto L_8001422C;
    // 0x80014140: sh          $a2, 0xC($v0)
    MEM_H(0XC, ctx->r2) = ctx->r6;
L_80014144:
    // 0x80014144: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x80014148: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8001414C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014150: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x80014154: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80014158: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8001415C: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80014160: lwc1        $f2, 0x480($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X480);
    // 0x80014164: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x80014168: lw          $a0, -0x1D5C($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X1D5C);
    // 0x8001416C: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80014170: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80014174: add.d       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f0.d + ctx->f0.d;
    // 0x80014178: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8001417C: lwc1        $f2, 0x40($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X40);
    // 0x80014180: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80014184: div.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x80014188: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8001418C: j           L_8001422C
    // 0x80014190: swc1        $f0, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f0.u32l;
        goto L_8001422C;
    // 0x80014190: swc1        $f0, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f0.u32l;
L_80014194:
    // 0x80014194: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x80014198: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8001419C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800141A0: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x800141A4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800141A8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800141AC: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x800141B0: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x800141B4: ldc1        $f2, 0x488($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X488);
    // 0x800141B8: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
    // 0x800141BC: lw          $v1, 0x4($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X4);
    // 0x800141C0: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800141C4: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800141C8: mtc1        $v1, $f4
    ctx->f4.u32l = ctx->r3;
    // 0x800141CC: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800141D0: bgez        $v1, L_800141E4
    if (SIGNED(ctx->r3) >= 0) {
        // 0x800141D4: div.d       $f2, $f0, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = DIV_D(ctx->f0.d, ctx->f2.d);
            goto L_800141E4;
    }
    // 0x800141D4: div.d       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x800141D8: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x800141DC: ldc1        $f0, 0x490($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X490);
    // 0x800141E0: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
L_800141E4:
    // 0x800141E4: mul.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800141E8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800141EC: j           L_8001422C
    // 0x800141F0: swc1        $f0, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = ctx->f0.u32l;
        goto L_8001422C;
    // 0x800141F0: swc1        $f0, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = ctx->f0.u32l;
L_800141F4:
    // 0x800141F4: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800141F8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800141FC: lw          $v1, 0x20($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X20);
    // 0x80014200: sll         $a0, $v0, 3
    ctx->r4 = S32(ctx->r2 << 3);
    // 0x80014204: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x80014208: lw          $v0, 0x20($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X20);
    // 0x8001420C: beq         $v0, $zero, L_8001422C
    if (ctx->r2 == 0) {
        // 0x80014210: nop
    
            goto L_8001422C;
    }
    // 0x80014210: nop

    // 0x80014214: sh          $a2, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r6;
    // 0x80014218: lw          $v0, 0x20($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X20);
    // 0x8001421C: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80014220: lw          $a0, 0x20($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X20);
    // 0x80014224: jal         0x80017D60
    // 0x80014228: nop

    func_80017D60(rdram, ctx);
        goto after_0;
    // 0x80014228: nop

    after_0:
L_8001422C:
    // 0x8001422C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80014230: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80014234: jr          $ra
    // 0x80014238: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80014238: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
