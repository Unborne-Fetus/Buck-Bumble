#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A4228(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A4228: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800A422C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A4230: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800A4234: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800A4238: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A423C: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x800A4240: addiu       $v0, $v0, -0x3
    ctx->r2 = ADD32(ctx->r2, -0X3);
    // 0x800A4244: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800A4248: bne         $v0, $zero, L_800A42AC
    if (ctx->r2 != 0) {
        // 0x800A424C: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_800A42AC;
    }
    // 0x800A424C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800A4250: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x800A4254: beq         $v0, $s1, L_800A42AC
    if (ctx->r2 == ctx->r17) {
        // 0x800A4258: nop
    
            goto L_800A42AC;
    }
    // 0x800A4258: nop

    // 0x800A425C: jal         0x80053404
    // 0x800A4260: nop

    func_80053404(rdram, ctx);
        goto after_0;
    // 0x800A4260: nop

    after_0:
    // 0x800A4264: lw          $v0, 0xAC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XAC);
    // 0x800A4268: beq         $v0, $zero, L_800A4278
    if (ctx->r2 == 0) {
        // 0x800A426C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800A4278;
    }
    // 0x800A426C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A4270: j           L_800A42AC
    // 0x800A4274: sw          $v0, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->r2;
        goto L_800A42AC;
    // 0x800A4274: sw          $v0, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->r2;
L_800A4278:
    // 0x800A4278: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x800A427C: jal         0x800A1014
    // 0x800A4280: sw          $s1, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->r17;
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x800A4280: sw          $s1, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->r17;
    after_1:
    // 0x800A4284: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A4288: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800A428C: lui         $a3, 0x4120
    ctx->r7 = S32(0X4120 << 16);
    // 0x800A4290: jal         0x8008BFAC
    // 0x800A4294: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_2;
    // 0x800A4294: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_2:
    // 0x800A4298: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x800A429C: bgtz        $v0, L_800A42AC
    if (SIGNED(ctx->r2) > 0) {
        // 0x800A42A0: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800A42AC;
    }
    // 0x800A42A0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800A42A4: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    // 0x800A42A8: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_800A42AC:
    // 0x800A42AC: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800A42B0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A42B4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A42B8: jr          $ra
    // 0x800A42BC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800A42BC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
