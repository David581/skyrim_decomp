// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentWarp: EXE_RTTI
// MovementPlannerAgentWarp::WarpEntry7aa7a0, WarpData7aa7a0, data, unk00, unk08, unk10, unk18, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementPlannerAgentWarp
{
public:
    struct WarpData7aa7a0
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint64_t unk10;  // 10
    };
    static_assert(sizeof(WarpData7aa7a0) == 0x18, "WarpData7aa7a0 size");

    struct WarpEntry7aa7a0
    {
        WarpEntry7aa7a0();  // compared: 0x7aa7a0

        WarpData7aa7a0 data;  // 00
        std::uint32_t  unk18; // 18
        std::uint32_t  unk1C; // 1C
    };
    static_assert(sizeof(WarpEntry7aa7a0) == 0x20, "WarpEntry7aa7a0 size");
    static_assert(offsetof(WarpEntry7aa7a0, unk18) == 0x18, "WarpEntry7aa7a0::unk18 offset");
    static_assert(offsetof(WarpEntry7aa7a0, unk1C) == 0x1C, "WarpEntry7aa7a0::unk1C offset");
};
