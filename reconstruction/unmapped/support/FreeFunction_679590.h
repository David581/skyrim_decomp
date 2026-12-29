// Source exposure: mixed (pinned image, CrashLogger, community and sibling declarations through FurnitureHandle482320.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor482320, Process679590: GUESS(low) STANDIN; only the process and its furniture operations
// FurniturePtr679590, ReleaseMarker679590, actor, process, furniture, GetFurniture, GetMarker, ClearFurniture: GUESS(low)
#pragma once

#include "skyrim/ai/FurnitureHandle482320.h"

struct Process679590
{
    FurnitureHandle482320 GetFurniture() const;      // callee at 0x725300
    std::uint32_t GetMarker() const;                // callee at 0x7253c0
    void ClearFurniture(Actor482320* actor);        // callee at 0x71fec0
};

class Actor482320
{
public:
    std::uint8_t unk00[0xF8];
    Process679590* process;
};

using FurniturePtr679590 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<FurnitureRef482320>>;

void ReleaseMarker679590(Actor482320* actor);
