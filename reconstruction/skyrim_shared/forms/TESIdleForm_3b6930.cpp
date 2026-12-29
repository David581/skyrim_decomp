// Source exposure: mixed (community headers through the merged TESForm.h; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b6930 TESIdleForm_3b6930::TESIdleForm_3b6930
// CI hash: 0x3b6930 ??0TESIdleForm_3b6930@@QEAA@XZ
// Adapted bodies: none
#include "TESIdleForm_3b6930.h"

namespace
{
    constexpr FormType kIdleFormType = static_cast<FormType>(0x4E);
}

// Starts an idle without loops, relatives, animation file or event name.
TESIdleForm_3b6930::TESIdleForm_3b6930()
{
    formType = kIdleFormType;
    childIdles = nullptr;
    data.loopMin = 0;
    data.loopMax = 0;
    data.replayDelay = 0;
    data.flags = 0;
    parentIdle = nullptr;
    prevIdle = nullptr;
    animFileName = BSFixedString(nullptr);
    animEventName = nullptr;
}
