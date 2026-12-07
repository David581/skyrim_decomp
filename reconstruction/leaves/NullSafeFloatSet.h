// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct FltTgt_340_f32 {
    std::uint8_t unk00[0x340];
    float val;
};

struct FltTgt_210_f32 {
    std::uint8_t unk00[0x210];
    float val;
};

struct FltTgt_160_f32 {
    std::uint8_t unk00[0x160];
    float val;
};

struct FltTgt_dc_f32 {
    std::uint8_t unk00[0xdc];
    float val;
};

struct FltTgt_32c_f32 {
    std::uint8_t unk00[0x32c];
    float val;
};

struct FltTgt_378_f32 {
    std::uint8_t unk00[0x378];
    float val;
};

struct FltTgt_3ac_f32 {
    std::uint8_t unk00[0x3ac];
    float val;
};

struct FltTgt_174_f32 {
    std::uint8_t unk00[0x174];
    float val;
};

struct FltTgt_42c_f32 {
    std::uint8_t unk00[0x42c];
    float val;
};

struct FltTgt_424_f32 {
    std::uint8_t unk00[0x424];
    float val;
};

struct FltTgt_328_f32 {
    std::uint8_t unk00[0x328];
    float val;
};

struct FltTgt_2a0_f32 {
    std::uint8_t unk00[0x2a0];
    float val;
};

struct FltTgt_38_f32 {
    std::uint8_t unk00[0x38];
    float val;
};

struct FltHold_10_340_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_340_f32* obj;
    void Op6f35f0(float v);
};

struct FltHold_10_210_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_210_f32* obj;
    void Op6f44a0(float v);
};

struct FltHold_10_160_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_160_f32* obj;
    void Op6f4540(float v);
};

struct FltHold_10_dc_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_dc_f32* obj;
    void Op6f4580(float v);
};

struct FltHold_10_32c_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_32c_f32* obj;
    void Op6f7080(float v);
};

struct FltHold_10_378_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_378_f32* obj;
    void Op6f7240(float v);
};

struct FltHold_10_3ac_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_3ac_f32* obj;
    void Op6fd980(float v);
};

struct FltHold_10_174_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_174_f32* obj;
    void Op6fe910(float v);
};

struct FltHold_10_42c_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_42c_f32* obj;
    void Op702430(float v);
};

struct FltHold_10_424_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_424_f32* obj;
    void Op702470(float v);
};

struct FltHold_10_328_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_328_f32* obj;
    void Op702580(float v);
};

struct FltHold_10_2a0_f32 {
    std::uint8_t unk00[0x10];
    FltTgt_2a0_f32* obj;
    void Op702990(float v);
};

struct FltHold_8_38_f32 {
    std::uint8_t unk00[0x8];
    FltTgt_38_f32* obj;
    void Op10902d0(float v);
};

struct NullSafeFloatSet {};
