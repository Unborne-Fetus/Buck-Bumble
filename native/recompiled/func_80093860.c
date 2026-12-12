#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80093860(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80093860: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093864: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093868: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8009386C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80093870: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80093874: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80093878: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009387C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80093880: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80093884: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093888: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009388C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093890: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093894: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093898: bne         $v0, $v1, L_800938BC
    if (ctx->r2 != ctx->r3) {
        // 0x8009389C: lui         $s4, 0x800D
        ctx->r20 = S32(0X800D << 16);
            goto L_800938BC;
    }
    // 0x8009389C: lui         $s4, 0x800D
    ctx->r20 = S32(0X800D << 16);
    // 0x800938A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800938A4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800938A8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800938AC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800938B0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800938B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800938B8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
L_800938BC:
    // 0x800938BC: lui         $s3, 0xFF00
    ctx->r19 = S32(0XFF00 << 16);
    // 0x800938C0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800938C4: addiu       $s2, $v0, -0x6020
    ctx->r18 = ADD32(ctx->r2, -0X6020);
L_800938C8:
    // 0x800938C8: beq         $a0, $zero, L_80093910
    if (ctx->r4 == 0) {
        // 0x800938CC: addu        $s1, $zero, $zero
        ctx->r17 = ADD32(0, 0);
            goto L_80093910;
    }
    // 0x800938CC: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800938D0: lw          $v0, 0x735C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X735C);
    // 0x800938D4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800938D8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800938DC: lui         $v0, 0xAA00
    ctx->r2 = S32(0XAA00 << 16);
    // 0x800938E0: and         $v1, $a0, $s3
    ctx->r3 = ctx->r4 & ctx->r19;
    // 0x800938E4: bnel        $v1, $v0, L_80093938
    if (ctx->r3 != ctx->r2) {
        // 0x800938E8: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_80093938;
    }
    goto skip_0;
    // 0x800938E8: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    skip_0:
    // 0x800938EC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800938F0: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800938F4: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800938F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800938FC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093900: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093904: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093908: j           L_80093938
    // 0x8009390C: addiu       $a0, $v0, -0x1
    ctx->r4 = ADD32(ctx->r2, -0X1);
        goto L_80093938;
    // 0x8009390C: addiu       $a0, $v0, -0x1
    ctx->r4 = ADD32(ctx->r2, -0X1);
L_80093910:
    // 0x80093910: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
L_80093914:
    // 0x80093914: jal         0x800297EC
    // 0x80093918: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800297EC(rdram, ctx);
        goto after_0;
    // 0x80093918: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_0:
    // 0x8009391C: beq         $v0, $zero, L_80093938
    if (ctx->r2 == 0) {
        // 0x80093920: addiu       $a0, $s1, -0x1
        ctx->r4 = ADD32(ctx->r17, -0X1);
            goto L_80093938;
    }
    // 0x80093920: addiu       $a0, $s1, -0x1
    ctx->r4 = ADD32(ctx->r17, -0X1);
    // 0x80093924: lw          $v0, 0x14($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X14);
    // 0x80093928: beq         $v0, $zero, L_80093938
    if (ctx->r2 == 0) {
        // 0x8009392C: addiu       $s0, $s0, 0x24
        ctx->r16 = ADD32(ctx->r16, 0X24);
            goto L_80093938;
    }
    // 0x8009392C: addiu       $s0, $s0, 0x24
    ctx->r16 = ADD32(ctx->r16, 0X24);
    // 0x80093930: j           L_80093914
    // 0x80093934: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
        goto L_80093914;
    // 0x80093934: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_80093938:
    // 0x80093938: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x8009393C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093940: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093944: addu        $a3, $v0, $s2
    ctx->r7 = ADD32(ctx->r2, ctx->r18);
    // 0x80093948: lbu         $v0, 0x0($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X0);
    // 0x8009394C: addiu       $v1, $v0, -0x30
    ctx->r3 = ADD32(ctx->r2, -0X30);
    // 0x80093950: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x80093954: bne         $v1, $v0, L_8009396C
    if (ctx->r3 != ctx->r2) {
        // 0x80093958: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009396C;
    }
    // 0x80093958: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009395C: lbu         $v0, 0x1($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X1);
    // 0x80093960: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093964: beq         $v0, $v1, L_800938C8
    if (ctx->r2 == ctx->r3) {
        // 0x80093968: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800938C8;
    }
    // 0x80093968: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8009396C:
    // 0x8009396C: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80093970: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093974: lw          $v1, 0x0($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X0);
    // 0x80093978: lw          $a1, 0x7360($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X7360);
    // 0x8009397C: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80093980: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x80093984: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80093988: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x8009398C: lbu         $v0, 0x0($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X0);
    // 0x80093990: lbu         $a0, 0x1($a3)
    ctx->r4 = MEM_BU(ctx->r7, 0X1);
    // 0x80093994: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093998: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x8009399C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800939A0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800939A4: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x800939A8: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800939AC: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x800939B0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800939B4: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800939B8: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800939BC: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x800939C0: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x800939C4: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800939C8: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800939CC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800939D0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800939D4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800939D8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800939DC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800939E0: jr          $ra
    // 0x800939E4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800939E4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
