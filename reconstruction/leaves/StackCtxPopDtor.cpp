// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// StackCtxPopDtor: GUESS(low) STANDIN; stand-in helper shard
// 0x874f30 StackCtxPopDtor::Op874f30
// CI hash: 0x874f30 ?Op874f30@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x879560 StackCtxPopDtor::Op879560
// CI hash: 0x879560 ?Op879560@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x879610 StackCtxPopDtor::Op879610
// CI hash: 0x879610 ?Op879610@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x87cc50 StackCtxPopDtor::Op87cc50
// CI hash: 0x87cc50 ?Op87cc50@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x87ccd0 StackCtxPopDtor::Op87ccd0
// CI hash: 0x87ccd0 ?Op87ccd0@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x89d3d0 StackCtxPopDtor::Op89d3d0
// CI hash: 0x89d3d0 ?Op89d3d0@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x8a7720 StackCtxPopDtor::Op8a7720
// CI hash: 0x8a7720 ?Op8a7720@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x8a7930 StackCtxPopDtor::Op8a7930
// CI hash: 0x8a7930 ?Op8a7930@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x8b0af0 StackCtxPopDtor::Op8b0af0
// CI hash: 0x8b0af0 ?Op8b0af0@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
// 0x8b0b20 StackCtxPopDtor::Op8b0b20
// CI hash: 0x8b0b20 ?Op8b0b20@StackCtxPopDtor@@SAXPEAXPEAUStackCtx_c@@@Z
#include "StackCtxPopDtor.h"

// Stand-in cleanup helper.
void StackCtxPopDtor::Op874f30(void*, StackCtx_c* ctx)
{
    ElemDtor_8701a0(ctx->base + (ctx->off - 0x20u));
    ctx->off -= 0x20u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op879560(void*, StackCtx_c* ctx)
{
    ElemDtor_8bb800(ctx->base + (ctx->off - 0x8u));
    ctx->off -= 0x8u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op879610(void*, StackCtx_c* ctx)
{
    ElemDtor_8bc1d0(ctx->base + (ctx->off - 0x8u));
    ctx->off -= 0x8u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op87cc50(void*, StackCtx_c* ctx)
{
    ElemDtor_870c20(ctx->base + (ctx->off - 0x10u));
    ctx->off -= 0x10u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op87ccd0(void*, StackCtx_c* ctx)
{
    ElemDtor_8701a0(ctx->base + (ctx->off - 0x28u));
    ctx->off -= 0x28u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op89d3d0(void*, StackCtx_c* ctx)
{
    ElemDtor_8bb060(ctx->base + (ctx->off - 0x10u));
    ctx->off -= 0x10u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op8a7720(void*, StackCtx_c* ctx)
{
    ElemDtor_8bb4d0(ctx->base + (ctx->off - 0x10u));
    ctx->off -= 0x10u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op8a7930(void*, StackCtx_c* ctx)
{
    ElemDtor_8bb060(ctx->base + (ctx->off - 0x8u));
    ctx->off -= 0x8u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op8b0af0(void*, StackCtx_c* ctx)
{
    ElemDtor_8af2b0(ctx->base + (ctx->off - 0x18u));
    ctx->off -= 0x18u;
}

// Stand-in cleanup helper.
void StackCtxPopDtor::Op8b0b20(void*, StackCtx_c* ctx)
{
    ElemDtor_8af2b0(ctx->base + (ctx->off - 0x18u));
    ctx->off -= 0x18u;
}

