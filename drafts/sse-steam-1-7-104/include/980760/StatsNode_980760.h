// Source exposure: mixed (the pinned image listing, CrashLogger names, StatsNode_980710.h and the shared animation graph holder declarations).
// Code origin: original reconstruction from the pinned image listing, layout checked against StatsNode_980710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StatsNode::sub_1408C8ED0: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsNode, children, count, ready, unknown18, unknown30, unknown3C, unknown61: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/gamebryo/nianimation/SimpleAnimationGraphManagerHolder.h"

class StatsNode : public SimpleAnimationGraphManagerHolder
{
public:
    bool sub_1408C8ED0();  // compared: 0x980760

    std::uint8_t unknown18[0x10];
    StatsNode** children;
    std::uint8_t unknown30[0x08];
    std::uint32_t count;
    std::uint8_t unknown3C[0x24];
    bool ready;
    std::uint8_t unknown61[7];
};
static_assert(offsetof(StatsNode, children) == 0x28, "children offset");
static_assert(offsetof(StatsNode, count) == 0x38, "count offset");
static_assert(offsetof(StatsNode, ready) == 0x60, "ready offset");
static_assert(sizeof(StatsNode) == 0x68, "StatsNode size");
