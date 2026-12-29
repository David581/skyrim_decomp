// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, sibling and permission-sourced names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x418f10 Sky::AddSkyStaticRef
// CI hash: 0x418f10 ?AddSkyStaticRef@Sky@@QEAAXAEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: none in this file; bscore/BSTArray_675110.h names its own
// reference, index, unk22: GUESS(low)
#include "Sky_418f10.h"

// Takes a placed static into the sky's list and gives it a first update with one flag of the sky switched off.
void Sky::AddSkyStaticRef(const ObjectRefHandle& a_handle)
{
    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> reference(a_handle);
    if (reference && reference->objectReference->formType == FormType::Static) {
        const std::uint32_t index = skyStaticRefData.Add(a_handle);
        const bool unk22 = GetFlag(kUnk22);
        SetFlag(kUnk22, false);
        Function419150(skyStaticRefData[index]);
        SetFlag(kUnk22, unk22);
    }
}
