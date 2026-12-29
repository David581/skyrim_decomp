// Source exposure: mixed (sibling source; community declarations; the image's run-time type information; CrashLogger PDB layouts; the pinned image listing; the sources the included headers name).
// Code origin: TESTopicInfo::SetPrompt is adapted from the Fallout 4 decompilation; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3f11f0 TESTopicInfo::TESTopicInfo
// CI hash: 0x3f11f0 ??0TESTopicInfo@@QEAA@XZ
// Adapted bodies: none in this file; the header names the one of its inline helper
#include "TESTopicInfo_3f11f0.h"

#include <cstring>

namespace
{
    constexpr std::uint16_t kNoIndex = 0xFFFF;
    constexpr FormType      kTopicInfoType = static_cast<FormType>(0x4C);
}

// Starts an answer that belongs to no topic, and forgets what the shared tables still hold for an earlier one at the
// same address.
TESTopicInfo::TESTopicInfo() :
    unk44(0),
    unk48(0)
{
    std::memset(&data, 0, sizeof(data));
    fileOffset = 0;
    infoIndex = kNoIndex;
    saidOnce = false;
    favorLevel = 0;
    parentTopic = nullptr;
    dataInfo = nullptr;
    formType = kTopicInfoType;
    SetPrompt(nullptr);
    Function3f5a10(nullptr);
    Function3f5b80(nullptr);
}
