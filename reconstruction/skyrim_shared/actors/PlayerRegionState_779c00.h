// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, PlayerRegionState, BGSActorCellEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SingletonSlot21a36f0, Object58: GUESS(low) STANDIN
// PlayerRegionState::unk08, PlayerRegionState::unk10, PlayerRegionState::unk28, PlayerRegionState::unk40, PlayerRegionState::unk58: GUESS(low); offsets from the image, purposes unknown
// g_instance21a36f0: GUESS(low)
// Object58::Function5eba40: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct BGSActorCellEvent;

template <class>
class BSTEventSink;

class Object58
{
public:
    void Function5eba40(void*);  // callee at 0x5eba40
};

extern void* g_instance21a36f0;  // cleared when the object goes away

template <>
class BSTEventSink<BGSActorCellEvent>
{
public:
    virtual ~BSTEventSink() {}
};

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot21a36f0
{
public:
    ~SingletonSlot21a36f0() { g_instance21a36f0 = nullptr; }
};

class PlayerRegionState : public BSTEventSink<BGSActorCellEvent>, public SingletonSlot21a36f0
{
public:
    virtual ~PlayerRegionState();

    std::uint8_t unk08[0x8];  // 08
    BSTArray<void*> unk10;  // 10
    BSTArray<void*> unk28;  // 28
    std::uint8_t unk40[0x18];  // 40
    Object58* unk58;  // 58
};
static_assert(sizeof(PlayerRegionState) == 0x60, "the size the deleting destructor frees");
