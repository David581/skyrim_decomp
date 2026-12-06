// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations and the CrashLogger PDB as labelled
// PlayerCharacter, Character, Actor, TESObjectREFR, MagicTarget, ActorValueOwner: EXE_RTTI
// ActorValue, kCarryWeight, ActorValueStorage, avStorage, GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateMovementSpeed, UpdateCachedValueData: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::ChangeValue6c6710, PlayerCharacter::UpdateEncumbrance74ce20, ActorValueStorage::ChangeValue6e3120, IsFlagBitSet, SaveLoadView, gBGSSaveLoadGame, unk340, g_actor31df300, g_player3230778: GUESS(low)
// valueId, before, change, carryWeight, wasOverweight, flags, bit, immediately, gap08, gap00, unk08, unk00: GUESS(low)
#pragma once

#include <cstdint>

enum class ActorValue : std::uint32_t
{
    kCarryWeight = 0x20,
};

// a flag-word bit test by bit index, taking the word by value
inline bool IsFlagBitSet(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class SaveLoadView
{
public:
    std::uint8_t unk00[0x340];
    // 0x340
    std::uint32_t unk340;
};

extern SaveLoadView* gBGSSaveLoadGame;

class ActorValueStorage
{
public:
    void ChangeValue6e3120(ActorValue valueId, float before, float change);

    std::uint8_t unk00[0x8];
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t gap08[0x98];
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint8_t unk08[0x10];
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(ActorValue valueId);
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    std::uint8_t gap00[0x148];
    // 0x208
    ActorValueStorage avStorage;
};

class Character : public Actor
{
public:
    void UpdateCachedValueData();
    void UpdateMovementSpeed();
};

class PlayerCharacter : public Character
{
public:
    // Applies a change to one of the player's values, refreshes the cached values, and calls
    // UpdateEncumbrance74ce20 when a positive change takes the value from at or below the carry
    // weight to above it. Guess: that callee updates the encumbrance state.
    void ChangeValue6c6710(ActorValue valueId, float before, float change);

    void UpdateEncumbrance74ce20(bool immediately);
};

extern Actor* g_actor31df300;
extern PlayerCharacter* g_player3230778;
