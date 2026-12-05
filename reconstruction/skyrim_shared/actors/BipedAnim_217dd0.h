// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, BIPOBJECT: CRASHLOGGER_PDB(59818@2026.10.24)
// root, objects, bufferedObjects, actorRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPOBJECT::unk00, refCount, pad04, NiNode, kBipedSlotCount, actorRefBits, unk2774, BipedAnim::RefreshAllParts, BipedAnim::RefreshPart, rebuild, owner, g_bipedRefreshBlocked31df320: GUESS(low)
#pragma once

#include <cstdint>

class NiNode;

struct BIPOBJECT
{
    std::uint64_t unk00[0xf];
};
static_assert(0x78 == sizeof(BIPOBJECT), "a biped slot spans 0x78 bytes");

constexpr std::int32_t kBipedSlotCount = 42;

extern bool g_bipedRefreshBlocked31df320;

class BipedAnim
{
public:
    void RefreshAllParts();  // compared: 0x217dd0
    void RefreshPart(BIPOBJECT& object, bool rebuild, void* owner);

    volatile std::uint32_t refCount;
    std::uint32_t          pad04;
    // 0008
    NiNode* root;
    // 0010
    BIPOBJECT objects[kBipedSlotCount];
    // 13C0
    BIPOBJECT bufferedObjects[kBipedSlotCount];
    // 2770
    std::uint32_t actorRefBits;
    std::uint32_t unk2774;
};
static_assert(0x2778 == sizeof(BipedAnim), "biped spans 0x2778 bytes");
