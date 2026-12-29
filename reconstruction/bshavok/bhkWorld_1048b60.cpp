// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included headers, the sources named there; the sibling file named below, momusdigital/f4_decomp).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_e_f4.cpp:97 (CC0-1.0) is the constructor of the later game's world; the end of this one, which keeps the two solver settings, follows it
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1048b60 bhkWorld_1048b60::bhkWorld_1048b60
// CI hash: 0x1048b60 ??0bhkWorld_1048b60@@QEAA@AEAVbhkWorldCinfo_104d480@@@Z
// Adapted bodies: the last two statements of bhkWorld_1048b60::bhkWorld_1048b60, from the sibling file above
// kWorldMemoryContext, kStartRoom, kLongestReferenceTime: GUESS(low)
#include "bhkWorld_1048b60.h"

#include <algorithm>
#include <cstring>

constexpr std::uint32_t kWorldMemoryContext = 0x30;
constexpr std::uint32_t kStartRoom = 200;
constexpr float         kLongestReferenceTime = 1.0f;

// Makes an empty world and then the physics world inside it, with the given settings.
bhkWorld_1048b60::bhkWorld_1048b60(bhkWorldCinfo_104d480& a_info) :
    unkC500(kStartRoom),
    unkC518(kStartRoom),
    unkC5B0(g_zeroVector),
    unkC5C0(nullptr),
    unkC5C8(nullptr),
    suspendInactiveAgents(nullptr),
    unkC6E0(nullptr),
    unkC6E8(nullptr),
    unkC6F0(0),
    unkC6F4(0),
    unkC700(false),
    unkC701(false),
    unkC702(false)
{
    AutoMemContext context(kWorldMemoryContext);
    ++g_worldCount333652c;
    std::memset(unk6740, 0, sizeof(unk6740));
    std::memset(unk0020, 0, sizeof(unk0020));
    std::memset(unk0340, 0, sizeof(unk0340));
    g_referenceTime20d1780 = std::min(kLongestReferenceTime, g_referenceTime20d1780);
    actions.clear();
    Unk_2E(&static_cast<hkSerializableCinfo&>(a_info));
    originalTau = GetHavokWorld()->solverInfo.tau;
    originalDamping = GetHavokWorld()->solverInfo.damping;
}
