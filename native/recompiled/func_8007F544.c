#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007F544(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007F544: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8007F548: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8007F54C: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8007F550: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8007F554: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8007F558: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8007F55C: bne         $v1, $v0, L_8007F68C
    if (ctx->r3 != ctx->r2) {
        // 0x8007F560: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_8007F68C;
    }
    // 0x8007F560: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8007F564: jal         0x80053404
    // 0x8007F568: nop

    func_80053404(rdram, ctx);
        goto after_0;
    // 0x8007F568: nop

    after_0:
    // 0x8007F56C: jal         0x80013C20
    // 0x8007F570: nop

    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8007F570: nop

    after_1:
    // 0x8007F574: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007F578: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8007F57C: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8007F580: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007F584: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007F588: srl         $a0, $t0, 2
    ctx->r4 = S32(U32(ctx->r8) >> 2);
    // 0x8007F58C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8007F590: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007F594: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007F598: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007F59C: sltiu       $v0, $v0, 0x3
    ctx->r2 = ctx->r2 < 0X3 ? 1 : 0;
    // 0x8007F5A0: bne         $v0, $zero, L_8007F5C8
    if (ctx->r2 != 0) {
        // 0x8007F5A4: nop
    
            goto L_8007F5C8;
    }
    // 0x8007F5A4: nop

    // 0x8007F5A8: jal         0x800A1014
    // 0x8007F5AC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8007F5AC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_2:
    // 0x8007F5B0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007F5B4: lui         $a1, 0x3F4C
    ctx->r5 = S32(0X3F4C << 16);
    // 0x8007F5B8: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8007F5BC: lui         $a3, 0x4120
    ctx->r7 = S32(0X4120 << 16);
    // 0x8007F5C0: jal         0x8008BFAC
    // 0x8007F5C4: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_3;
    // 0x8007F5C4: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    after_3:
L_8007F5C8:
    // 0x8007F5C8: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x8007F5CC: bgtz        $v0, L_8007F68C
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007F5D0: addiu       $a1, $zero, 0x9
        ctx->r5 = ADD32(0, 0X9);
            goto L_8007F68C;
    }
    // 0x8007F5D0: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x8007F5D4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007F5D8: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x8007F5DC: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8007F5E0: addiu       $a3, $a3, 0x2DE0
    ctx->r7 = ADD32(ctx->r7, 0X2DE0);
    // 0x8007F5E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007F5E8: lwc1        $f0, 0x7B14($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7B14);
    // 0x8007F5EC: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x8007F5F0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x8007F5F4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8007F5F8: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x8007F5FC: jal         0x8008C480
    // 0x8007F600: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_4;
    // 0x8007F600: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_4:
    // 0x8007F604: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007F608: addiu       $a1, $zero, 0x11
    ctx->r5 = ADD32(0, 0X11);
    // 0x8007F60C: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x8007F610: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8007F614: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007F618: lwc1        $f0, 0x7B18($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7B18);
    // 0x8007F61C: addiu       $a3, $a3, 0x2DF8
    ctx->r7 = ADD32(ctx->r7, 0X2DF8);
    // 0x8007F620: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x8007F624: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8007F628: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8007F62C: jal         0x8008C480
    // 0x8007F630: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_5;
    // 0x8007F630: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_5:
    // 0x8007F634: jal         0x800A1014
    // 0x8007F638: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x8007F638: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_6:
    // 0x8007F63C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007F640: addiu       $a2, $zero, 0x64
    ctx->r6 = ADD32(0, 0X64);
    // 0x8007F644: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x8007F648: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8007F64C: jal         0x8008BDA8
    // 0x8007F650: addiu       $a3, $s1, 0x40
    ctx->r7 = ADD32(ctx->r17, 0X40);
    func_8008BDA8(rdram, ctx);
        goto after_7;
    // 0x8007F650: addiu       $a3, $s1, 0x40
    ctx->r7 = ADD32(ctx->r17, 0X40);
    after_7:
    // 0x8007F654: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007F658: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x8007F65C: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x8007F660: jal         0x80053AEC
    // 0x8007F664: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_8;
    // 0x8007F664: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_8:
    // 0x8007F668: jal         0x800A0160
    // 0x8007F66C: addiu       $a0, $zero, 0x50
    ctx->r4 = ADD32(0, 0X50);
    func_800A0160(rdram, ctx);
        goto after_9;
    // 0x8007F66C: addiu       $a0, $zero, 0x50
    ctx->r4 = ADD32(0, 0X50);
    after_9:
    // 0x8007F670: beq         $s1, $zero, L_8007F68C
    if (ctx->r17 == 0) {
        // 0x8007F674: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8007F68C;
    }
    // 0x8007F674: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8007F678: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8007F67C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007F680: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007F684: jalr        $v0
    // 0x8007F688: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_10;
    // 0x8007F688: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_10:
L_8007F68C:
    // 0x8007F68C: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x8007F690: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8007F694: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8007F698: jr          $ra
    // 0x8007F69C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8007F69C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
