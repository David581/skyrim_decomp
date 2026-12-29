// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through gamebryo/nimain/NiNode_ee1330.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the base classes and their members now come from the merged NiNode_ee1330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// NiSwitchNode, flags, index, savedTime, revID, childRevID, a_data: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN; partial view
// NiSwitchNode::UpdateControllers: CRASHLOGGER_PDB(59818@2026.10.24); its prototype there names NiCamera as the class, but the function is in the table of NiSwitchNode
// kUpdateOnlyActiveChild, child: GUESS(low)
// NiNode, NiAVObject, NiUpdateData, UpdateObjectControllers: from gamebryo/nimain/NiNode_ee1330.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

// A node that shows one of its children at a time.
class NiSwitchNode : public NiNode
{
public:
    static constexpr std::uint16_t kUpdateOnlyActiveChild = 0x1;

    void UpdateControllers(NiUpdateData& a_data) override;  // 25, compared: 0xeedb90

    std::uint16_t                                           flags;       // 128
    std::int32_t                                            index;       // 12C
    float                                                   savedTime;   // 130
    std::uint32_t                                           revID;       // 134
    NiTArray<std::uint32_t, NiTNewInterface<std::uint32_t>> childRevID;  // 138
};
static_assert(offsetof(NiSwitchNode, flags) == 0x128, "NiSwitchNode::flags offset");
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "NiSwitchNode::index offset");
static_assert(sizeof(NiSwitchNode) == 0x150, "NiSwitchNode size");
