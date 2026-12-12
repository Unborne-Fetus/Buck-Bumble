#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087480(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087480: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80087484: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80087488: slti        $v0, $a0, 0x123
    ctx->r2 = SIGNED(ctx->r4) < 0X123 ? 1 : 0;
    // 0x8008748C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80087490: bne         $v0, $zero, L_800874A0
    if (ctx->r2 != 0) {
        // 0x80087494: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_800874A0;
    }
    // 0x80087494: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80087498: j           L_800874F4
    // 0x8008749C: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
        goto L_800874F4;
    // 0x8008749C: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
L_800874A0:
    // 0x800874A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800874A4: addiu       $v0, $v0, 0x4924
    ctx->r2 = ADD32(ctx->r2, 0X4924);
    // 0x800874A8: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x800874AC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800874B0: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x800874B4: bne         $v0, $zero, L_800874F4
    if (ctx->r2 != 0) {
        // 0x800874B8: lui         $s0, 0x800D
        ctx->r16 = S32(0X800D << 16);
            goto L_800874F4;
    }
    // 0x800874B8: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800874BC: srl         $v0, $a2, 31
    ctx->r2 = S32(U32(ctx->r6) >> 31);
    // 0x800874C0: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800874C4: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800874C8: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800874CC: lw          $a1, 0x5244($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5244);
    // 0x800874D0: lui         $a0, 0xB059
    ctx->r4 = S32(0XB059 << 16);
    // 0x800874D4: subu        $a1, $a1, $v0
    ctx->r5 = SUB32(ctx->r5, ctx->r2);
    // 0x800874D8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800874DC: addiu       $a0, $a0, -0x6C10
    ctx->r4 = ADD32(ctx->r4, -0X6C10);
    // 0x800874E0: sw          $a1, 0x5244($s0)
    MEM_W(0X5244, ctx->r16) = ctx->r5;
    // 0x800874E4: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    // 0x800874E8: jal         0x80011530
    // 0x800874EC: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_80011530(rdram, ctx);
        goto after_0;
    // 0x800874EC: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_0:
    // 0x800874F0: lw          $v0, 0x5244($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5244);
L_800874F4:
    // 0x800874F4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800874F8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800874FC: jr          $ra
    // 0x80087500: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80087500: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
