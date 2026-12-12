#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8594(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8594: addiu       $sp, $sp, -0x118
    ctx->r29 = ADD32(ctx->r29, -0X118);
    // 0x800B8598: sw          $s0, 0x110($sp)
    MEM_W(0X110, ctx->r29) = ctx->r16;
    // 0x800B859C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B85A0: lw          $v0, 0x13C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X13C);
    // 0x800B85A4: sw          $ra, 0x114($sp)
    MEM_W(0X114, ctx->r29) = ctx->r31;
    // 0x800B85A8: lw          $a1, 0x40($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X40);
    // 0x800B85AC: jal         0x800A045C
    // 0x800B85B0: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800A045C(rdram, ctx);
        goto after_0;
    // 0x800B85B0: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_0:
    // 0x800B85B4: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B85B8: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B85BC: jal         0x800A0414
    // 0x800B85C0: addiu       $a1, $a1, -0x5B70
    ctx->r5 = ADD32(ctx->r5, -0X5B70);
    func_800A0414(rdram, ctx);
        goto after_1;
    // 0x800B85C0: addiu       $a1, $a1, -0x5B70
    ctx->r5 = ADD32(ctx->r5, -0X5B70);
    after_1:
    // 0x800B85C4: lw          $v0, 0x13C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X13C);
    // 0x800B85C8: lw          $a1, 0x44($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X44);
    // 0x800B85CC: jal         0x800A0414
    // 0x800B85D0: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800A0414(rdram, ctx);
        goto after_2;
    // 0x800B85D0: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_2:
    // 0x800B85D4: jal         0x800AA1EC
    // 0x800B85D8: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800AA1EC(rdram, ctx);
        goto after_3;
    // 0x800B85D8: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_3:
    // 0x800B85DC: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B85E0: addiu       $a1, $zero, 0x120
    ctx->r5 = ADD32(0, 0X120);
    // 0x800B85E4: subu        $a1, $a1, $v0
    ctx->r5 = SUB32(ctx->r5, ctx->r2);
    // 0x800B85E8: jal         0x800AA680
    // 0x800B85EC: addiu       $a2, $zero, 0xB2
    ctx->r6 = ADD32(0, 0XB2);
    func_800AA680(rdram, ctx);
        goto after_4;
    // 0x800B85EC: addiu       $a2, $zero, 0xB2
    ctx->r6 = ADD32(0, 0XB2);
    after_4:
    // 0x800B85F0: lw          $ra, 0x114($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X114);
    // 0x800B85F4: lw          $s0, 0x110($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X110);
    // 0x800B85F8: jr          $ra
    // 0x800B85FC: addiu       $sp, $sp, 0x118
    ctx->r29 = ADD32(ctx->r29, 0X118);
    return;
    // 0x800B85FC: addiu       $sp, $sp, 0x118
    ctx->r29 = ADD32(ctx->r29, 0X118);
;}
