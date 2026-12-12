#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001DBA0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001DBA0: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x8001DBA4: or          $v1, $a0, $zero
    ctx->r3 = ctx->r4 | 0;
    // 0x8001DBA8: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x8001DBAC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8001DBB0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8001DBB4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x8001DBB8: addiu       $a3, $zero, 0x4
    ctx->r7 = ADD32(0, 0X4);
    // 0x8001DBBC: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    // 0x8001DBC0: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
L_8001DBC4:
    // 0x8001DBC4: bnel        $v0, $zero, L_8001DBD8
    if (ctx->r2 != 0) {
        // 0x8001DBC8: swc1        $f2, 0x0($v1)
        MEM_W(0X0, ctx->r3) = ctx->f2.u32l;
            goto L_8001DBD8;
    }
    goto skip_0;
    // 0x8001DBC8: swc1        $f2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->f2.u32l;
    skip_0:
    // 0x8001DBCC: b           L_8001DBD8
    // 0x8001DBD0: swc1        $f0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->f0.u32l;
        goto L_8001DBD8;
    // 0x8001DBD0: swc1        $f0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->f0.u32l;
    // 0x8001DBD4: swc1        $f2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->f2.u32l;
L_8001DBD8:
    // 0x8001DBD8: bnel        $v0, $a0, L_8001DBEC
    if (ctx->r2 != ctx->r4) {
        // 0x8001DBDC: swc1        $f2, 0x4($v1)
        MEM_W(0X4, ctx->r3) = ctx->f2.u32l;
            goto L_8001DBEC;
    }
    goto skip_1;
    // 0x8001DBDC: swc1        $f2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f2.u32l;
    skip_1:
    // 0x8001DBE0: b           L_8001DBEC
    // 0x8001DBE4: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
        goto L_8001DBEC;
    // 0x8001DBE4: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x8001DBE8: swc1        $f2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f2.u32l;
L_8001DBEC:
    // 0x8001DBEC: bnel        $v0, $a1, L_8001DC00
    if (ctx->r2 != ctx->r5) {
        // 0x8001DBF0: swc1        $f2, 0x8($v1)
        MEM_W(0X8, ctx->r3) = ctx->f2.u32l;
            goto L_8001DC00;
    }
    goto skip_2;
    // 0x8001DBF0: swc1        $f2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f2.u32l;
    skip_2:
    // 0x8001DBF4: b           L_8001DC00
    // 0x8001DBF8: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
        goto L_8001DC00;
    // 0x8001DBF8: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
    // 0x8001DBFC: swc1        $f2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f2.u32l;
L_8001DC00:
    // 0x8001DC00: bnel        $v0, $a2, L_8001DC14
    if (ctx->r2 != ctx->r6) {
        // 0x8001DC04: swc1        $f2, 0xC($v1)
        MEM_W(0XC, ctx->r3) = ctx->f2.u32l;
            goto L_8001DC14;
    }
    goto skip_3;
    // 0x8001DC04: swc1        $f2, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->f2.u32l;
    skip_3:
    // 0x8001DC08: b           L_8001DC14
    // 0x8001DC0C: swc1        $f0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->f0.u32l;
        goto L_8001DC14;
    // 0x8001DC0C: swc1        $f0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->f0.u32l;
    // 0x8001DC10: swc1        $f2, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->f2.u32l;
L_8001DC14:
    // 0x8001DC14: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8001DC18: bne         $v0, $a3, L_8001DBC4
    if (ctx->r2 != ctx->r7) {
        // 0x8001DC1C: addiu       $v1, $v1, 0x10
        ctx->r3 = ADD32(ctx->r3, 0X10);
            goto L_8001DBC4;
    }
    // 0x8001DC1C: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x8001DC20: jr          $ra
    // 0x8001DC24: nop

    return;
    // 0x8001DC24: nop

;}
