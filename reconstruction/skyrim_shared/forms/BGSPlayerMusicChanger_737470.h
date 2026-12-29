// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed, names only).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none; the sibling function for the cell event (0x737360) is adapted from the Fallout 4 decompilation, this one is not
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPlayerMusicChanger, BSTEventSource, BSTEventSink, BSMusicEvent, BGSActorCellEvent, BGSActorDeathEvent, PlayerCharacter, Actor, TESObjectREFR, BGSMusicType: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIMusicType, flags, musicType, msgType, kAdd, kRemove, BSEventNotifyControl, kContinue, ProcessEvent, SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIMusicType::DoUpdate, BSIMusicType::DoPlay, BSIMusicType::DoPause, BSIMusicType::DoFinish, BSIMusicType::DoApplyDuckingAttenuation, BSIMusicType::DoClearDucking, BSIMusicType::DoPrepare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot order, declared as in skyrim_shared/audio/BGSMusicType.h
// a_arg1, a_ducking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MESSAGE_TYPE: GUESS(low); NG calls the enumeration MUSIC_MESSAGE_TYPE
// lastCellMusic: GUESS(low); the Fallout source has pLastCellMusic
// TESForm, BGSDefaultObjectManager, objects, objectInit: from the shared header skyrim_shared/world/BGSDefaultObjectManager.h, labelled there
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// player, actor, kDeathMusicObject, kPlaysOneSound, GetDefaultObjectManager: GUESS(low); the default object number 10 and the first music flag
// a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayStorage::data, ArrayStorage::capacity, ArrayStorage::size: GUESS(low); after _data, _capacity and _size of the array classes in CommonLibSSE-NG
// ArrayStorage, unk0C, unk14, unk48, unk4C, unk51, unk52, unk54: GUESS(low); a BSTArray in NG and the lock of the source
#pragma once

#include "../refs/BSPointerHandleLookup.h"
#include "../world/BGSDefaultObjectManager.h"

#include <cstddef>
#include <cstdint>

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class PlayerCharacter : public Actor
{
};

class BSIMusicType
{
public:
    virtual void DoUpdate();                                          // 00
    virtual void DoPlay();                                            // 01
    virtual void DoPause();                                           // 02
    virtual void DoFinish(bool a_arg1);                               // 03
    virtual void DoApplyDuckingAttenuation(std::uint16_t a_ducking);  // 04
    virtual void DoClearDucking();                                    // 05
    virtual void DoPrepare();                                         // 06
    virtual ~BSIMusicType();                                          // 07

    std::uint32_t flags;  // 08
};

class BGSMusicType : public TESForm, public BSIMusicType
{
};
static_assert(sizeof(BGSMusicType) == 0x30, "BGSMusicType size");

// Tells the listeners to start or to finish a kind of music.
struct BSMusicEvent
{
    enum class MESSAGE_TYPE : std::uint32_t
    {
        kAdd = 0,
        kRemove = 1
    };

    BSIMusicType* musicType;  // 00
    MESSAGE_TYPE  msgType;    // 08
};

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

struct BGSActorCellEvent;

// Sent when an actor dies.
struct BGSActorDeathEvent
{
    ActorHandle actor;  // 00
};

// The storage of an engine array.
struct ArrayStorage
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ArrayStorage) == 0x18, "ArrayStorage size");

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x644ca0 for the music event, declared only

    ArrayStorage  sinks;               // 00
    ArrayStorage  pendingRegisters;    // 18
    ArrayStorage  pendingUnregisters;  // 30
    std::uint32_t unk48;               // 48
    std::uint32_t unk4C;               // 4C
    bool          notifying;           // 50
    std::uint8_t  unk51;               // 51
    std::uint16_t unk52;               // 52
    std::uint32_t unk54;               // 54
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;
};

class BGSPlayerMusicChanger :
    public BSTEventSource<BSMusicEvent>,
    public BSTEventSink<BGSActorCellEvent>,
    public BSTEventSink<BGSActorDeathEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSActorDeathEvent* a_event, BSTEventSource<BGSActorDeathEvent>* a_eventSource) override;

    PlayerCharacter* player;         // 68
    BGSMusicType*    lastCellMusic;  // 70
};
static_assert(offsetof(BGSPlayerMusicChanger, player) == 0x68, "BGSPlayerMusicChanger::player offset");
static_assert(sizeof(BGSPlayerMusicChanger) == 0x78, "BGSPlayerMusicChanger size");
