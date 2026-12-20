// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController, TESObjectREFRSync::REFRSyncController: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// REFRSyncController::unk48, REFRSyncController::unk50, REFRSyncController::unk58, REFRSyncController::unk60, NiTimeController::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiTimeController
{
public:
    virtual ~NiTimeController();  // callee at 0xef82c0

    std::uint8_t unk08[0x40];  // 08
};

namespace TESObjectREFRSync
{
    class REFRSyncController : public NiTimeController
    {
    public:
        virtual ~REFRSyncController();

        std::uint8_t unk48[0x8];  // 48
        NiPointer<NiRefObject> unk50;  // 50
        NiPointer<NiRefObject> unk58;  // 58
        std::uint8_t unk60[0x38];  // 60
    };
    static_assert(sizeof(REFRSyncController) == 0x98, "the size its deleting destructor passes to the delete");
}
