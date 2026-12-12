#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BAF94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BAF94: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800BAF98: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800BAF9C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800BAFA0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800BAFA4: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800BAFA8: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800BAFAC: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x800BAFB0: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800BAFB4: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800BAFB8: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BAFBC: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800BAFC0: addiu       $a1, $a1, 0x240
    ctx->r5 = ADD32(ctx->r5, 0X240);
    // 0x800BAFC4: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BAFC8: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800BAFCC: jal         0x800284C0
    // 0x800BAFD0: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800BAFD0: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_0:
    // 0x800BAFD4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BAFD8: addiu       $a0, $a0, 0x170
    ctx->r4 = ADD32(ctx->r4, 0X170);
    // 0x800BAFDC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAFE0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x800BAFE4: lw          $a1, 0x7C10($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X7C10);
    // 0x800BAFE8: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x800BAFEC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BAFF0: jal         0x800214CC
    // 0x800BAFF4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    func_800214CC(rdram, ctx);
        goto after_1;
    // 0x800BAFF4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_1:
    // 0x800BAFF8: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BAFFC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BB000: beq         $v1, $v0, L_800BB03C
    if (ctx->r3 == ctx->r2) {
        // 0x800BB004: slti        $v0, $v1, 0x3
        ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
            goto L_800BB03C;
    }
    // 0x800BB004: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x800BB008: beq         $v0, $zero, L_800BB020
    if (ctx->r2 == 0) {
        // 0x800BB00C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BB020;
    }
    // 0x800BB00C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BB010: beq         $v1, $v0, L_800BB034
    if (ctx->r3 == ctx->r2) {
        // 0x800BB014: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BB034;
    }
    // 0x800BB014: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BB018: j           L_800BB048
    // 0x800BB01C: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
        goto L_800BB048;
    // 0x800BB01C: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
L_800BB020:
    // 0x800BB020: slti        $v0, $v1, 0x6
    ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
    // 0x800BB024: beq         $v0, $zero, L_800BB044
    if (ctx->r2 == 0) {
        // 0x800BB028: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BB044;
    }
    // 0x800BB028: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BB02C: j           L_800BB044
    // 0x800BB030: addiu       $s3, $zero, 0x5
    ctx->r19 = ADD32(0, 0X5);
        goto L_800BB044;
    // 0x800BB030: addiu       $s3, $zero, 0x5
    ctx->r19 = ADD32(0, 0X5);
L_800BB034:
    // 0x800BB034: j           L_800BB040
    // 0x800BB038: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
        goto L_800BB040;
    // 0x800BB038: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
L_800BB03C:
    // 0x800BB03C: addiu       $s3, $zero, 0x2
    ctx->r19 = ADD32(0, 0X2);
L_800BB040:
    // 0x800BB040: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
L_800BB044:
    // 0x800BB044: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
L_800BB048:
    // 0x800BB048: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800BB04C: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BB050: jal         0x800284C0
    // 0x800BB054: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x800BB054: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_2:
    // 0x800BB058: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x800BB05C: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800BB060: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800BB064: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800BB068: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800BB06C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800BB070: jr          $ra
    // 0x800BB074: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800BB074: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
