#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80020240(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80020240: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x80020244: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80020248: sw          $a0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r4;
    // 0x8002024C: sw          $a1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r5;
    // 0x80020250: sw          $a2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r6;
    // 0x80020254: jal         0x80028850
    // 0x80020258: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    func_80028850(rdram, ctx);
        goto after_0;
    // 0x80020258: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    after_0:
    // 0x8002025C: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x80020260: jal         0x80020000
    // 0x80020264: lw          $a1, 0x70($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X70);
    func_80020000(rdram, ctx);
        goto after_1;
    // 0x80020264: lw          $a1, 0x70($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X70);
    after_1:
    // 0x80020268: jal         0x80028894
    // 0x8002026C: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    func_80028894(rdram, ctx);
        goto after_2;
    // 0x8002026C: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    after_2:
    // 0x80020270: lw          $t6, 0x60($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X60);
    // 0x80020274: beq         $t6, $zero, L_80020284
    if (ctx->r14 == 0) {
        // 0x80020278: nop
    
            goto L_80020284;
    }
    // 0x80020278: nop

    // 0x8002027C: b           L_800204C4
    // 0x80020280: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_800204C4;
    // 0x80020280: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_80020284:
    // 0x80020284: lw          $t7, 0x68($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X68);
    // 0x80020288: lw          $t8, 0x6C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X6C);
    // 0x8002028C: sw          $t7, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r15;
    // 0x80020290: lw          $t0, 0x6C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X6C);
    // 0x80020294: lw          $t9, 0x70($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X70);
    // 0x80020298: sw          $t9, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r25;
    // 0x8002029C: lw          $t1, 0x6C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X6C);
    // 0x800202A0: sw          $zero, 0x0($t1)
    MEM_W(0X0, ctx->r9) = 0;
    // 0x800202A4: lw          $t2, 0x6C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X6C);
    // 0x800202A8: sb          $zero, 0x65($t2)
    MEM_B(0X65, ctx->r10) = 0;
    // 0x800202AC: jal         0x8001F52C
    // 0x800202B0: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    func_8001F52C(rdram, ctx);
        goto after_3;
    // 0x800202B0: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    after_3:
    // 0x800202B4: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    // 0x800202B8: lw          $t3, 0x60($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X60);
    // 0x800202BC: beq         $t3, $zero, L_800202CC
    if (ctx->r11 == 0) {
        // 0x800202C0: nop
    
            goto L_800202CC;
    }
    // 0x800202C0: nop

    // 0x800202C4: b           L_800204C4
    // 0x800202C8: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
        goto L_800204C4;
    // 0x800202C8: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
L_800202CC:
    // 0x800202CC: lw          $t4, 0x6C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X6C);
    // 0x800202D0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x800202D4: addiu       $a3, $sp, 0x3C
    ctx->r7 = ADD32(ctx->r29, 0X3C);
    // 0x800202D8: lw          $a0, 0x4($t4)
    ctx->r4 = MEM_W(ctx->r12, 0X4);
    // 0x800202DC: jal         0x8001D050
    // 0x800202E0: lw          $a1, 0x8($t4)
    ctx->r5 = MEM_W(ctx->r12, 0X8);
    func_8001D050(rdram, ctx);
        goto after_4;
    // 0x800202E0: lw          $a1, 0x8($t4)
    ctx->r5 = MEM_W(ctx->r12, 0X8);
    after_4:
    // 0x800202E4: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    // 0x800202E8: lw          $t5, 0x60($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X60);
    // 0x800202EC: beq         $t5, $zero, L_800202FC
    if (ctx->r13 == 0) {
        // 0x800202F0: nop
    
            goto L_800202FC;
    }
    // 0x800202F0: nop

    // 0x800202F4: b           L_800204C4
    // 0x800202F8: or          $v0, $t5, $zero
    ctx->r2 = ctx->r13 | 0;
        goto L_800204C4;
    // 0x800202F8: or          $v0, $t5, $zero
    ctx->r2 = ctx->r13 | 0;
L_800202FC:
    // 0x800202FC: addiu       $a0, $sp, 0x3C
    ctx->r4 = ADD32(ctx->r29, 0X3C);
    // 0x80020300: addiu       $a1, $sp, 0x5E
    ctx->r5 = ADD32(ctx->r29, 0X5E);
    // 0x80020304: jal         0x8001E89C
    // 0x80020308: addiu       $a2, $sp, 0x5C
    ctx->r6 = ADD32(ctx->r29, 0X5C);
    func_8001E89C(rdram, ctx);
        goto after_5;
    // 0x80020308: addiu       $a2, $sp, 0x5C
    ctx->r6 = ADD32(ctx->r29, 0X5C);
    after_5:
    // 0x8002030C: addiu       $t6, $sp, 0x3C
    ctx->r14 = ADD32(ctx->r29, 0X3C);
    // 0x80020310: sw          $t6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r14;
    // 0x80020314: lhu         $t7, 0x1C($t6)
    ctx->r15 = MEM_HU(ctx->r14, 0X1C);
    // 0x80020318: lhu         $t8, 0x5E($sp)
    ctx->r24 = MEM_HU(ctx->r29, 0X5E);
    // 0x8002031C: bne         $t7, $t8, L_80020334
    if (ctx->r15 != ctx->r24) {
        // 0x80020320: nop
    
            goto L_80020334;
    }
    // 0x80020320: nop

    // 0x80020324: lhu         $t9, 0x1E($t6)
    ctx->r25 = MEM_HU(ctx->r14, 0X1E);
    // 0x80020328: lhu         $t0, 0x5C($sp)
    ctx->r8 = MEM_HU(ctx->r29, 0X5C);
    // 0x8002032C: beq         $t9, $t0, L_8002036C
    if (ctx->r25 == ctx->r8) {
        // 0x80020330: nop
    
            goto L_8002036C;
    }
    // 0x80020330: nop

L_80020334:
    // 0x80020334: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    // 0x80020338: jal         0x8001ED1C
    // 0x8002033C: lw          $a1, 0x38($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X38);
    func_8001ED1C(rdram, ctx);
        goto after_6;
    // 0x8002033C: lw          $a1, 0x38($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X38);
    after_6:
    // 0x80020340: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    // 0x80020344: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x80020348: beq         $t1, $zero, L_80020358
    if (ctx->r9 == 0) {
        // 0x8002034C: nop
    
            goto L_80020358;
    }
    // 0x8002034C: nop

    // 0x80020350: b           L_800204C4
    // 0x80020354: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_800204C4;
    // 0x80020354: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_80020358:
    // 0x80020358: lw          $t2, 0x60($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X60);
    // 0x8002035C: beq         $t2, $zero, L_8002036C
    if (ctx->r10 == 0) {
        // 0x80020360: nop
    
            goto L_8002036C;
    }
    // 0x80020360: nop

    // 0x80020364: b           L_800204C4
    // 0x80020368: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_800204C4;
    // 0x80020368: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_8002036C:
    // 0x8002036C: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x80020370: lhu         $t4, 0x18($t3)
    ctx->r12 = MEM_HU(ctx->r11, 0X18);
    // 0x80020374: andi        $t5, $t4, 0x1
    ctx->r13 = ctx->r12 & 0X1;
    // 0x80020378: bne         $t5, $zero, L_800203C8
    if (ctx->r13 != 0) {
        // 0x8002037C: nop
    
            goto L_800203C8;
    }
    // 0x8002037C: nop

    // 0x80020380: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    // 0x80020384: or          $a1, $t3, $zero
    ctx->r5 = ctx->r11 | 0;
    // 0x80020388: jal         0x8001E904
    // 0x8002038C: addiu       $a2, $sp, 0x18
    ctx->r6 = ADD32(ctx->r29, 0X18);
    func_8001E904(rdram, ctx);
        goto after_7;
    // 0x8002038C: addiu       $a2, $sp, 0x18
    ctx->r6 = ADD32(ctx->r29, 0X18);
    after_7:
    // 0x80020390: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    // 0x80020394: lw          $t7, 0x60($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X60);
    // 0x80020398: beq         $t7, $zero, L_800203A8
    if (ctx->r15 == 0) {
        // 0x8002039C: nop
    
            goto L_800203A8;
    }
    // 0x8002039C: nop

    // 0x800203A0: b           L_800204C4
    // 0x800203A4: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_800204C4;
    // 0x800203A4: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_800203A8:
    // 0x800203A8: addiu       $t8, $sp, 0x18
    ctx->r24 = ADD32(ctx->r29, 0X18);
    // 0x800203AC: sw          $t8, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r24;
    // 0x800203B0: lhu         $t6, 0x18($t8)
    ctx->r14 = MEM_HU(ctx->r24, 0X18);
    // 0x800203B4: andi        $t9, $t6, 0x1
    ctx->r25 = ctx->r14 & 0X1;
    // 0x800203B8: bne         $t9, $zero, L_800203C8
    if (ctx->r25 != 0) {
        // 0x800203BC: nop
    
            goto L_800203C8;
    }
    // 0x800203BC: nop

    // 0x800203C0: b           L_800204C4
    // 0x800203C4: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
        goto L_800204C4;
    // 0x800203C4: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
L_800203C8:
    // 0x800203C8: sw          $zero, 0x64($sp)
    MEM_W(0X64, ctx->r29) = 0;
L_800203CC:
    // 0x800203CC: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x800203D0: lw          $t1, 0x64($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X64);
    // 0x800203D4: lw          $t5, 0x6C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X6C);
    // 0x800203D8: addu        $t2, $t0, $t1
    ctx->r10 = ADD32(ctx->r8, ctx->r9);
    // 0x800203DC: lbu         $t4, 0x0($t2)
    ctx->r12 = MEM_BU(ctx->r10, 0X0);
    // 0x800203E0: addu        $t3, $t5, $t1
    ctx->r11 = ADD32(ctx->r13, ctx->r9);
    // 0x800203E4: sb          $t4, 0xC($t3)
    MEM_B(0XC, ctx->r11) = ctx->r12;
    // 0x800203E8: lw          $t7, 0x64($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X64);
    // 0x800203EC: addiu       $t8, $t7, 0x1
    ctx->r24 = ADD32(ctx->r15, 0X1);
    // 0x800203F0: slti        $at, $t8, 0x20
    ctx->r1 = SIGNED(ctx->r24) < 0X20 ? 1 : 0;
    // 0x800203F4: bne         $at, $zero, L_800203CC
    if (ctx->r1 != 0) {
        // 0x800203F8: sw          $t8, 0x64($sp)
        MEM_W(0X64, ctx->r29) = ctx->r24;
            goto L_800203CC;
    }
    // 0x800203F8: sw          $t8, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r24;
    // 0x800203FC: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x80020400: lw          $t0, 0x6C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X6C);
    // 0x80020404: addiu       $a2, $zero, 0x7
    ctx->r6 = ADD32(0, 0X7);
    // 0x80020408: lbu         $t9, 0x1B($t6)
    ctx->r25 = MEM_BU(ctx->r14, 0X1B);
    // 0x8002040C: addiu       $t6, $zero, 0x10
    ctx->r14 = ADD32(0, 0X10);
    // 0x80020410: sw          $t9, 0x4C($t0)
    MEM_W(0X4C, ctx->r8) = ctx->r25;
    // 0x80020414: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80020418: lw          $t1, 0x6C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X6C);
    // 0x8002041C: addiu       $t0, $zero, 0x8
    ctx->r8 = ADD32(0, 0X8);
    // 0x80020420: lbu         $t5, 0x1A($t2)
    ctx->r13 = MEM_BU(ctx->r10, 0X1A);
    // 0x80020424: sb          $t5, 0x64($t1)
    MEM_B(0X64, ctx->r9) = ctx->r13;
    // 0x80020428: lw          $t4, 0x6C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X6C);
    // 0x8002042C: lbu         $t3, 0x64($t4)
    ctx->r11 = MEM_BU(ctx->r12, 0X64);
    // 0x80020430: sll         $t7, $t3, 1
    ctx->r15 = S32(ctx->r11 << 1);
    // 0x80020434: addiu       $t8, $t7, 0x3
    ctx->r24 = ADD32(ctx->r15, 0X3);
    // 0x80020438: sw          $t8, 0x60($t4)
    MEM_W(0X60, ctx->r12) = ctx->r24;
    // 0x8002043C: lw          $t9, 0x6C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X6C);
    // 0x80020440: sw          $t6, 0x50($t9)
    MEM_W(0X50, ctx->r25) = ctx->r14;
    // 0x80020444: lw          $t2, 0x6C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X6C);
    // 0x80020448: sw          $t0, 0x54($t2)
    MEM_W(0X54, ctx->r10) = ctx->r8;
    // 0x8002044C: lw          $t5, 0x6C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X6C);
    // 0x80020450: lbu         $t1, 0x64($t5)
    ctx->r9 = MEM_BU(ctx->r13, 0X64);
    // 0x80020454: sll         $t3, $t1, 3
    ctx->r11 = S32(ctx->r9 << 3);
    // 0x80020458: addiu       $t7, $t3, 0x8
    ctx->r15 = ADD32(ctx->r11, 0X8);
    // 0x8002045C: sw          $t7, 0x58($t5)
    MEM_W(0X58, ctx->r13) = ctx->r15;
    // 0x80020460: lw          $t8, 0x6C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X6C);
    // 0x80020464: lbu         $t6, 0x64($t8)
    ctx->r14 = MEM_BU(ctx->r24, 0X64);
    // 0x80020468: lw          $t4, 0x58($t8)
    ctx->r12 = MEM_W(ctx->r24, 0X58);
    // 0x8002046C: sll         $t9, $t6, 3
    ctx->r25 = S32(ctx->r14 << 3);
    // 0x80020470: addu        $t0, $t4, $t9
    ctx->r8 = ADD32(ctx->r12, ctx->r25);
    // 0x80020474: sw          $t0, 0x5C($t8)
    MEM_W(0X5C, ctx->r24) = ctx->r8;
    // 0x80020478: lw          $t2, 0x6C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X6C);
    // 0x8002047C: lw          $a0, 0x4($t2)
    ctx->r4 = MEM_W(ctx->r10, 0X4);
    // 0x80020480: lw          $a1, 0x8($t2)
    ctx->r5 = MEM_W(ctx->r10, 0X8);
    // 0x80020484: jal         0x8001D050
    // 0x80020488: addiu       $a3, $t2, 0x2C
    ctx->r7 = ADD32(ctx->r10, 0X2C);
    func_8001D050(rdram, ctx);
        goto after_8;
    // 0x80020488: addiu       $a3, $t2, 0x2C
    ctx->r7 = ADD32(ctx->r10, 0X2C);
    after_8:
    // 0x8002048C: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    // 0x80020490: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x80020494: beq         $t1, $zero, L_800204A4
    if (ctx->r9 == 0) {
        // 0x80020498: nop
    
            goto L_800204A4;
    }
    // 0x80020498: nop

    // 0x8002049C: b           L_800204C4
    // 0x800204A0: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_800204C4;
    // 0x800204A0: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_800204A4:
    // 0x800204A4: jal         0x800204E0
    // 0x800204A8: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    func_800204E0(rdram, ctx);
        goto after_9;
    // 0x800204A8: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    after_9:
    // 0x800204AC: lw          $t3, 0x6C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X6C);
    // 0x800204B0: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    // 0x800204B4: lw          $t7, 0x0($t3)
    ctx->r15 = MEM_W(ctx->r11, 0X0);
    // 0x800204B8: ori         $t5, $t7, 0x1
    ctx->r13 = ctx->r15 | 0X1;
    // 0x800204BC: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x800204C0: lw          $v0, 0x60($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X60);
L_800204C4:
    // 0x800204C4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800204C8: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    // 0x800204CC: jr          $ra
    // 0x800204D0: nop

    return;
    // 0x800204D0: nop

;}
