// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part6606a0, Part6606a0::unk00, SingletonSlot31dfd70: GUESS(low) STANDIN
// BSTEventSink, BGSImpactManager, BGSFootstepEvent, BGSCombatImpactEvent, BGSCollisionSoundEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSImpactManager::unk18, BGSImpactManager::unk20, BGSImpactManager::unk28, BGSImpactManager::unk40: GUESS(low); offsets from the image, purposes unknown
// g_instance31dfd70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct BGSFootstepEvent;

template <class>
class BSTEventSink;

struct BGSCombatImpactEvent;

struct BGSCollisionSoundEvent;

// A member destroyed out of line; only its first word is declared.
class Part6606a0
{
public:
    ~Part6606a0();  // callee at 0x6606a0

    std::uint64_t unk00;  // 00
};

extern void* g_instance31dfd70;  // cleared when the object goes away

template <>
class BSTEventSink<BGSFootstepEvent>
{
public:
    virtual ~BSTEventSink() {}
};

template <>
class BSTEventSink<BGSCombatImpactEvent>
{
public:
    virtual ~BSTEventSink() {}
};

template <>
class BSTEventSink<BGSCollisionSoundEvent>
{
public:
    virtual ~BSTEventSink() {}
};

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot31dfd70
{
public:
    ~SingletonSlot31dfd70() { g_instance31dfd70 = nullptr; }
};

class BGSImpactManager : public BSTEventSink<BGSFootstepEvent>, public BSTEventSink<BGSCombatImpactEvent>, public BSTEventSink<BGSCollisionSoundEvent>, public SingletonSlot31dfd70
{
public:
    BGSImpactManager();
    virtual ~BGSImpactManager() = default;  // frees the array at 0x28, destroys the member at 0x20, then the singleton base empties the global slot

    std::uint8_t unk18[0x8];  // 18
    Part6606a0 unk20;  // 20
    BSTArray<void*> unk28;  // 28
    std::uint8_t unk40[0x18];  // 40
};
static_assert(sizeof(BGSImpactManager) == 0x58, "the size the deleting destructor frees");
