// Source exposure: mixed (the pinned image listing and its run-time type information; the F4 sibling decompilation; community declarations and CrashLogger PDB names through the included headers).
// Code origin: declarations follow the merged headers; the adapted body is named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_o2.cpp:395 (BGSProcedurePatrol::InitActorAnimPose)
// AIProcess::GetOccupiedFurniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in merged headers
// TESFurniture::CanSleep: GUESS(low); as in the merged Character_6a0f50.h, the sibling spells it CanSleepOn
// AIProcess, TESFurniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the included headers only name the first and lack the second
// IsHandleLive, kIndexMask, kAgeMask, kInUseBit, kIndexShift, a_handle: GUESS(low)
// BGSProcedurePatrol, its state, the package target, the actor and the reference: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedurePatrol_47ac50.h"

// Partial view: only the call this unit makes.
class AIProcess
{
public:
    ObjectRefHandle GetOccupiedFurniture() const;  // callee at 0x725300
};

// Partial view: only the call this unit makes.
class TESFurniture : public TESBoundObject
{
public:
    bool CanSleep() const;  // callee at 0x26e6a0
};

// Whether the handle still names the object it was made for.
inline bool IsHandleLive(const ObjectRefHandle& a_handle)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t handle = a_handle.handle;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    const HandleEntry&  entry = g_handleTable[index];
    return (entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age
        ? (static_cast<std::uint32_t>(entry.ptr->refCount) >> kIndexShift) == index
        : false;
}
