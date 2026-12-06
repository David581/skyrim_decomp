// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Ctx_20 {
    std::uint8_t unk00[0x20];
    std::uint32_t val;
};

struct CmpFieldEq {
    static bool Op55fe80(void* unused, Ctx_20* ctx);
    static bool Op55fe90(void* unused, Ctx_20* ctx);
    static bool Op87a3a0(void* unused, Ctx_20* ctx);
    static bool Op87a3b0(void* unused, Ctx_20* ctx);
    static bool Op87daa0(void* unused, Ctx_20* ctx);
    static bool Op87dab0(void* unused, Ctx_20* ctx);
    static bool Op87f8c0(void* unused, Ctx_20* ctx);
    static bool Op87f8d0(void* unused, Ctx_20* ctx);
    static bool Op882190(void* unused, Ctx_20* ctx);
    static bool Op8821a0(void* unused, Ctx_20* ctx);
    static bool Op88cb10(void* unused, Ctx_20* ctx);
    static bool Op88cb20(void* unused, Ctx_20* ctx);
    static bool Op88cb30(void* unused, Ctx_20* ctx);
    static bool Op893420(void* unused, Ctx_20* ctx);
    static bool Op89e8d0(void* unused, Ctx_20* ctx);
    static bool Op89e8e0(void* unused, Ctx_20* ctx);
    static bool Op8a92f0(void* unused, Ctx_20* ctx);
    static bool Op8a9300(void* unused, Ctx_20* ctx);
    static bool Op8a9310(void* unused, Ctx_20* ctx);
    static bool Op8b2bb0(void* unused, Ctx_20* ctx);
    static bool Op8b2bc0(void* unused, Ctx_20* ctx);
    static bool Op8b2bd0(void* unused, Ctx_20* ctx);
    static bool Op8b7860(void* unused, Ctx_20* ctx);
    static bool Op8b7870(void* unused, Ctx_20* ctx);
    static bool Op8baf30(void* unused, Ctx_20* ctx);
    static bool Op8c64d0(void* unused, Ctx_20* ctx);
    static bool Op8d0a80(void* unused, Ctx_20* ctx);
    static bool Op8d0a90(void* unused, Ctx_20* ctx);
    static bool Op8d23a0(void* unused, Ctx_20* ctx);
    static bool Op8d23b0(void* unused, Ctx_20* ctx);
    static bool Op8d7c30(void* unused, Ctx_20* ctx);
    static bool Op8d8b80(void* unused, Ctx_20* ctx);
};
