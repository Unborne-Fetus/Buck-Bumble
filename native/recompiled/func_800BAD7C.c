#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BAD7C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BAD7C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAD80: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BAD84: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800BAD88: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAD8C: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BAD90: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAD94: addiu       $v0, $v0, 0x7C48
    ctx->r2 = ADD32(ctx->r2, 0X7C48);
    // 0x800BAD98: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAD9C: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BADA0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BADA4: addiu       $v0, $v0, 0x15C
    ctx->r2 = ADD32(ctx->r2, 0X15C);
    // 0x800BADA8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BADAC: lwc1        $f0, -0x50D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X50D8);
    // 0x800BADB0: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BADB4: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800BADB8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BADBC: addiu       $v0, $v0, 0x7C50
    ctx->r2 = ADD32(ctx->r2, 0X7C50);
    // 0x800BADC0: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BADC4: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BADC8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BADCC: addiu       $v0, $v0, 0x7C60
    ctx->r2 = ADD32(ctx->r2, 0X7C60);
    // 0x800BADD0: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BADD4: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BADD8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BADDC: addiu       $v0, $v0, 0x7C68
    ctx->r2 = ADD32(ctx->r2, 0X7C68);
    // 0x800BADE0: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800BADE4: jr          $ra
    // 0x800BADE8: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    return;
    // 0x800BADE8: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
;}
