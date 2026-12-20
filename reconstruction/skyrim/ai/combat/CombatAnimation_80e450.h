// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAnimation, CombatAnimation::GetLength: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatAnimation::GetLength: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, actorData, actionData, clipData, loadedStatus, CombatAnimationOwner: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

// CombatAnimationOwner: STANDIN GUESS(low); leaf owner at +0x08 consulted when resolving the animation
struct CombatAnimationOwner;

// CombatAnimationActionData: STANDIN GUESS(low); action data block at +0x28, only its address is forwarded
struct CombatAnimationActionData
{
    std::uint8_t data[0x38];
};

// CombatAnimationClipData: STANDIN GUESS(low); clip array block at +0x60 whose length is returned
struct CombatAnimationClipData
{
    std::uint8_t data[0x18];
};

class CombatAnimation
{
public:
    float GetLength();  // compared: 0x80e450

    std::uint8_t unknown00[0x8];            // 00
    CombatAnimationOwner* owner;            // 08
    std::uint8_t unknown10[0x18];           // 10
    CombatAnimationActionData actionData;   // 28
    CombatAnimationClipData clipData;       // 60
    std::uint8_t unknown78[0x8];            // 78
    std::int32_t loadedStatus;              // 80
    std::uint32_t pad84;                    // 84
};
static_assert(offsetof(CombatAnimation, actionData) == 0x28, "actionData offset");
static_assert(offsetof(CombatAnimation, clipData) == 0x60, "clipData offset");
static_assert(offsetof(CombatAnimation, loadedStatus) == 0x80, "loadedStatus offset");
static_assert(sizeof(CombatAnimation) == 0x88, "CombatAnimation size");

// ResolveCombatAnimationClip: STANDIN GUESS(low); resolves whether the clip loads for the owner
bool ResolveCombatAnimationClip(CombatAnimationOwner* owner, CombatAnimationActionData* actionData,
                                CombatAnimationClipData* clipData);  // external

// GetClipDataLength: STANDIN GUESS(low); returns the clip length of the resolved clip data
float GetClipDataLength(CombatAnimationClipData* clipData);  // external
