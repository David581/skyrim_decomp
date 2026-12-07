// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// StackCtx_c, StackCtxPopDtor: GUESS(low) STANDIN; partial stand-in helper layouts
// ElemDtor_8701a0, ElemDtor_8bb800, ElemDtor_8bc1d0, ElemDtor_870c20, ElemDtor_8bb060, ElemDtor_8bb4d0, ElemDtor_8af2b0: GUESS(low) STANDIN; stand-in external declarations and helpers
#pragma once
#include <cstddef>
#include <cstdint>

struct StackCtx_c {
    std::uint8_t* base;
    std::uint8_t unk08[0x4];
    std::uint32_t off;
};

void ElemDtor_8701a0(void* p);
void ElemDtor_8bb800(void* p);
void ElemDtor_8bc1d0(void* p);
void ElemDtor_870c20(void* p);
void ElemDtor_8bb060(void* p);
void ElemDtor_8bb4d0(void* p);
void ElemDtor_8af2b0(void* p);

struct StackCtxPopDtor {
    static void Op874f30(void* unused, StackCtx_c* ctx);
    static void Op879560(void* unused, StackCtx_c* ctx);
    static void Op879610(void* unused, StackCtx_c* ctx);
    static void Op87cc50(void* unused, StackCtx_c* ctx);
    static void Op87ccd0(void* unused, StackCtx_c* ctx);
    static void Op89d3d0(void* unused, StackCtx_c* ctx);
    static void Op8a7720(void* unused, StackCtx_c* ctx);
    static void Op8a7930(void* unused, StackCtx_c* ctx);
    static void Op8b0af0(void* unused, StackCtx_c* ctx);
    static void Op8b0b20(void* unused, StackCtx_c* ctx);
};
