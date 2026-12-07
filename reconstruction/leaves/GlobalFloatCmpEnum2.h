// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Flt_20a2aa0, GlobalFloatCmpEnum2, Obj_38, unk_0, val, Op847db0, Op8480c0, Op848360, Op848670, Op8488e0: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

extern float Flt_20a2aa0;

struct GlobalFloatCmpEnum2 {
    struct Obj_38 {
        std::uint8_t unk_0[0x38];
        float val;
        std::uint32_t Op847db0();
        std::uint32_t Op8480c0();
        std::uint32_t Op848360();
        std::uint32_t Op848670();
        std::uint32_t Op8488e0();
    };
};
