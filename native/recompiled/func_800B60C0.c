#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B60C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B60C0: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800B60C4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B60C8: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800B60CC: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B60D0: lw          $a0, -0x2108($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2108);
    // 0x800B60D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B60D8: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B60DC: lw          $a2, -0x1354($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X1354);
    // 0x800B60E0: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x800B60E4: lw          $a1, 0x90($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X90);
    // 0x800B60E8: jal         0x80028DB4
    // 0x800B60EC: nop

    func_80028DB4(rdram, ctx);
        goto after_0;
    // 0x800B60EC: nop

    after_0:
    // 0x800B60F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B60F4: lw          $a0, -0x1350($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1350);
    // 0x800B60F8: bne         $a0, $zero, L_800B6120
    if (ctx->r4 != 0) {
        // 0x800B60FC: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800B6120;
    }
    // 0x800B60FC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800B6100: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6104: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B6108: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B610C: lw          $a0, -0x20E0($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X20E0);
    // 0x800B6110: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B6114: lw          $a3, 0x9C($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X9C);
    // 0x800B6118: j           L_800B6198
    // 0x800B611C: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
        goto L_800B6198;
    // 0x800B611C: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
L_800B6120:
    // 0x800B6120: bne         $a0, $v0, L_800B6148
    if (ctx->r4 != ctx->r2) {
        // 0x800B6124: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B6148;
    }
    // 0x800B6124: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6128: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B612C: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B6130: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B6134: lw          $a0, -0x20E0($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X20E0);
    // 0x800B6138: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B613C: lw          $a3, 0x98($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X98);
    // 0x800B6140: j           L_800B6198
    // 0x800B6144: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
        goto L_800B6198;
    // 0x800B6144: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
L_800B6148:
    // 0x800B6148: addiu       $v1, $v1, -0x136C
    ctx->r3 = ADD32(ctx->r3, -0X136C);
    // 0x800B614C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B6150: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B6154: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B6158: lui         $v0, 0x91A2
    ctx->r2 = S32(0X91A2 << 16);
    // 0x800B615C: ori         $v0, $v0, 0xB3C5
    ctx->r2 = ctx->r2 | 0XB3C5;
    // 0x800B6160: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B6164: lw          $v0, 0x13C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X13C);
    // 0x800B6168: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B616C: lw          $a1, 0xA0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XA0);
    // 0x800B6170: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B6174: jal         0x80028DB4
    // 0x800B6178: srl         $a2, $t0, 11
    ctx->r6 = S32(U32(ctx->r8) >> 11);
    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B6178: srl         $a2, $t0, 11
    ctx->r6 = S32(U32(ctx->r8) >> 11);
    after_1:
    // 0x800B617C: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B6180: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    // 0x800B6184: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6188: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B618C: lw          $a0, -0x20E0($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X20E0);
    // 0x800B6190: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B6194: addiu       $a3, $sp, 0x10
    ctx->r7 = ADD32(ctx->r29, 0X10);
L_800B6198:
    // 0x800B6198: jal         0x80028DB4
    // 0x800B619C: nop

    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B619C: nop

    after_2:
    // 0x800B61A0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B61A4: lw          $a0, -0x20B8($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X20B8);
    // 0x800B61A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B61AC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B61B0: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B61B4: lw          $a2, -0x134C($v1)
    ctx->r6 = MEM_W(ctx->r3, -0X134C);
    // 0x800B61B8: lw          $a1, 0xA4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XA4);
    // 0x800B61BC: jal         0x80028DB4
    // 0x800B61C0: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B61C0: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    after_3:
    // 0x800B61C4: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x800B61C8: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800B61CC: addiu       $v0, $zero, 0x25
    ctx->r2 = ADD32(0, 0X25);
    // 0x800B61D0: jr          $ra
    // 0x800B61D4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800B61D4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
