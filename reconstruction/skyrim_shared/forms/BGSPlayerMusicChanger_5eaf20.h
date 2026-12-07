// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPlayerMusicChanger, BSTEventSource, BSTEventSink, BSTSingletonImplicit, BSMusicEvent, BGSActorCellEvent, BGSActorDeathEvent, PlayerCharacter: EXE_RTTI
// BSEventNotifyControl, ProcessEvent, AddEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPlayerMusicChanger::player, unk70, sourceState, gap00, cellEvents, deathEvents, notice, sender, listener: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class BSEventNotifyControl : std::uint32_t;

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* notice, BSTEventSource<Event>* sender) = 0;
};

template <class Event>
class BSTEventSource
{
public:
    BSTEventSource();
    ~BSTEventSource();
    void AddEventSink(BSTEventSink<Event>* listener);

    // sink lists, lock and notify flag
    std::uint64_t sourceState[0xb];
};

template <class Singleton>
struct BSTSingletonImplicit
{
};

struct BSMusicEvent;
struct BGSActorCellEvent;
struct BGSActorDeathEvent;

class PlayerCharacter
{
public:
    std::uint8_t                          gap00[0x2e0];
    // 0x2E0
    BSTEventSource<BGSActorCellEvent>     cellEvents;
    // 0x338
    BSTEventSource<BGSActorDeathEvent>    deathEvents;
};
static_assert(offsetof(PlayerCharacter, deathEvents) == 0x338, "death event source offset");

class BGSPlayerMusicChanger :
    public BSTEventSource<BSMusicEvent>,
    public BSTEventSink<BGSActorCellEvent>,
    public BSTEventSink<BGSActorDeathEvent>,
    public BSTSingletonImplicit<BGSPlayerMusicChanger>
{
public:
    BGSPlayerMusicChanger();
    ~BGSPlayerMusicChanger() override;  // compared: 0x5eaf20 (scalar deleting destructor)

    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* notice, BSTEventSource<BGSActorCellEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const BGSActorDeathEvent* notice, BSTEventSource<BGSActorDeathEvent>* sender) override;

    // 0x68
    PlayerCharacter* player;
    std::uint64_t    unk70;
};
static_assert(offsetof(BGSPlayerMusicChanger, player) == 0x68, "player pointer follows the music event source");
static_assert(sizeof(BGSPlayerMusicChanger) == 0x78, "size freed by the deleting destructor");
