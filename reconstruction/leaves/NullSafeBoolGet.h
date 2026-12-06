// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// FlagObj_45a, FlagObj_461, FlagObj_326, FlagObj_327, FlagObj_32b, FlagObj_320, FlagObj_32c, FlagObj_32d, FlagObj_32e, FlagObj_322, FlagHold_10_45a, FlagHold_10_461, FlagHold_8_326, FlagHold_8_327, FlagHold_8_32b, FlagHold_8_320, FlagHold_8_32c, FlagHold_8_32d, FlagHold_8_32e, FlagHold_8_322, NullSafeBoolGet: GUESS(low) STANDIN; partial stand-in helper layouts
// Op6f7190, Op703320, Op723560, Op7235c0, Op723600, Op725ae0, Op725b20, Op725b60, Op725ba0, Op725db0: GUESS(low) STANDIN; stand-in external declarations and helpers
#pragma once
#include <cstddef>
#include <cstdint>

struct FlagObj_45a {
    std::uint8_t unk00[0x45a];
    std::uint8_t flag;
};

struct FlagObj_461 {
    std::uint8_t unk00[0x461];
    std::uint8_t flag;
};

struct FlagObj_326 {
    std::uint8_t unk00[0x326];
    std::uint8_t flag;
};

struct FlagObj_327 {
    std::uint8_t unk00[0x327];
    std::uint8_t flag;
};

struct FlagObj_32b {
    std::uint8_t unk00[0x32b];
    std::uint8_t flag;
};

struct FlagObj_320 {
    std::uint8_t unk00[0x320];
    std::uint8_t flag;
};

struct FlagObj_32c {
    std::uint8_t unk00[0x32c];
    std::uint8_t flag;
};

struct FlagObj_32d {
    std::uint8_t unk00[0x32d];
    std::uint8_t flag;
};

struct FlagObj_32e {
    std::uint8_t unk00[0x32e];
    std::uint8_t flag;
};

struct FlagObj_322 {
    std::uint8_t unk00[0x322];
    std::uint8_t flag;
};

struct FlagHold_10_45a {
    std::uint8_t unk00[0x10];
    FlagObj_45a* obj;
    bool Op6f7190();
};

struct FlagHold_10_461 {
    std::uint8_t unk00[0x10];
    FlagObj_461* obj;
    bool Op703320();
};

struct FlagHold_8_326 {
    std::uint8_t unk00[0x8];
    FlagObj_326* obj;
    bool Op723560();
};

struct FlagHold_8_327 {
    std::uint8_t unk00[0x8];
    FlagObj_327* obj;
    bool Op7235c0();
};

struct FlagHold_8_32b {
    std::uint8_t unk00[0x8];
    FlagObj_32b* obj;
    bool Op723600();
};

struct FlagHold_8_320 {
    std::uint8_t unk00[0x8];
    FlagObj_320* obj;
    bool Op725ae0();
};

struct FlagHold_8_32c {
    std::uint8_t unk00[0x8];
    FlagObj_32c* obj;
    bool Op725b20();
};

struct FlagHold_8_32d {
    std::uint8_t unk00[0x8];
    FlagObj_32d* obj;
    bool Op725b60();
};

struct FlagHold_8_32e {
    std::uint8_t unk00[0x8];
    FlagObj_32e* obj;
    bool Op725ba0();
};

struct FlagHold_8_322 {
    std::uint8_t unk00[0x8];
    FlagObj_322* obj;
    bool Op725db0();
};

struct NullSafeBoolGet {};
