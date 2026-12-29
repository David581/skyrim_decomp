// Source exposure: mixed (community declarations; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the scratch array and smart pointer come from the merged header bscore/BSScrapArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, BSAnimationGraphManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the base and the slot that are used
// BSAnimationGraphEventSink: STANDIN GUESS(low); stands for BSTEventSink<BSAnimationGraphEvent>, which only matters here for its destructor slot
// Character::Function5477a0, BSAnimationGraphManager::Function547a50, unk08, animationGraphHolder, a_name, a_context, a_manager, a_out, a_events, a_count, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSScrapArray.h"

// Stands for the event sink that the graph manager derives from.
class BSAnimationGraphEventSink
{
public:
    virtual ~BSAnimationGraphEventSink();  // 00
};

// Runs the animation graphs of an actor.
class BSAnimationGraphManager : public BSAnimationGraphEventSink, public BSIntrusiveRefCounted
{
public:
    // guess: sends the events to the graphs, with a context that the callee passes on.
    bool Function547a50(std::int32_t a_count, BSScrapArray<BSFixedString>& a_events, void* a_context);  // callee at 0x547a50
};
static_assert(offsetof(BSAnimationGraphManager, _refCount) == 0x8, "BSAnimationGraphManager::_refCount offset");

// The part of an object that hands out its animation graph manager.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Unk_01(void);  // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02
};

class Character
{
public:
    virtual ~Character();  // 00

    // Sends one animation event, by name, to the graphs of the character.
    bool Function5477a0(const BSFixedString& a_name, void* a_context);

    std::uint8_t                 unk08[0x30];           // 08
    IAnimationGraphManagerHolder animationGraphHolder;  // 38
};
static_assert(offsetof(Character, animationGraphHolder) == 0x38, "Character::animationGraphHolder offset");
