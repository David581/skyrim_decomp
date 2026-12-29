// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1067390 bhkCharacterController::Function1067390
// CI hash: 0x1067390 ?Function1067390@bhkCharacterController@@QEAAXAEBVbhkCharacterControllerCinfo@@@Z
// Adapted bodies: none.
#include "bhkCharacterController_1067390.h"

// The allocation context of character controllers.
static constexpr std::uint32_t kCharacterContext = 0x36;

// The numbers of the flags that a description hands on, after CHARACTER_FLAGS of CommonLibSSE-NG.
static constexpr std::uint32_t kQuadrupedBit = 0;
static constexpr std::uint32_t kOnStiltsBit = 19;
static constexpr std::uint32_t kCanPitchBit = 25;
static constexpr std::uint32_t kCanRollBit = 26;
static constexpr std::uint32_t kShapeRequiresZRotBit = 30;

// Takes over the settings of a description. A character on four legs gets an orientation controller of its own.
void bhkCharacterController::Function1067390(const bhkCharacterControllerCinfo& a_info)
{
    AutoMemContext context(kCharacterContext);
    SetFlag(kCanPitchBit, a_info.GetFlag(kCanPitchBit));
    SetFlag(kCanRollBit, a_info.GetFlag(kCanRollBit));
    SetFlag(kQuadrupedBit, a_info.GetFlag(kQuadrupedBit));
    SetFlag(kOnStiltsBit, a_info.GetFlag(kOnStiltsBit));
    SetFlag(kShapeRequiresZRotBit, a_info.GetFlag(kShapeRequiresZRotBit));
    wantState = a_info.wantState;
    acrobatics = a_info.acrobatics;
    gravity = a_info.gravity;
    priority = a_info.priority;
    unk321 = a_info.unkA3;
    Function1067540(a_info);
    if (a_info.part && part) {
        part->SetPart(a_info.part);
    }
    if (a_info.GetFlag(kQuadrupedBit)) {
        orientationCtrl = new bhkQuadOrientationController();
    } else {
        orientationCtrl = g_orientationController3336e28;
    }
}
