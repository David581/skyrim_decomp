// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations and the CrashLogger PDB as labelled
// PlayerCharacter, Character, Actor: EXE_RTTI
// AIProcess, currentProcess, InventoryEntryData, object, extraLists, countDelta, IsWorn, GetDisplayName, TESBoundObject, ExtraDataList, Unk_105: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWornExtraDataList, SetCount, ShowHUDAmmo: CRASHLOGGER_PDB(59818@2026.10.24)
// GetHandsEntry7206a0, GetCountDelta228e80, SetCountDelta22a560, g_player3230778, gap08, GetActiveProcess, ammo, leftHand, itemCount, shownCount, newCount, entry, quiet: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject;

class ExtraDataList
{
public:
    void SetCount(std::uint16_t itemCount);
};

class InventoryEntryData
{
public:
    std::int32_t GetCountDelta228e80() const;
    void SetCountDelta22a560(std::int32_t newCount);
    bool IsWorn() const;
    ExtraDataList* GetWornExtraDataList(bool leftHand);
    const char* GetDisplayName();

    TESBoundObject* object;
    // 0x08
    void* extraLists;
    // 0x10
    std::int32_t countDelta;
};

class AIProcess
{
public:
    InventoryEntryData* GetHandsEntry7206a0() const;
};

// Takes a display name and a count; the name comes from the CrashLogger PDB. Guess: it
// refreshes the ammunition count shown on the HUD.
void ShowHUDAmmo(const char* name, std::int32_t shownCount, bool quiet);

class Actor
{
public:
    // Unnamed virtual slot taking a bound object. Guess: it is called with ammunition the
    // actor gets back.
    virtual void Unk_105(TESBoundObject* ammo);

    // the actor's process data
    AIProcess* GetActiveProcess() const
    {
        return currentProcess;
    }

    std::uint8_t gap08[0xF0];
    // 0xF8
    AIProcess* currentProcess;
};

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    // Calls the Actor version, then, when the hands entry holds the given object, adds one to
    // its count, updates the worn stack's count, and calls ShowHUDAmmo with the new count.
    // Guess: the object is recovered ammunition.
    void Unk_105(TESBoundObject* ammo) override;
};

extern PlayerCharacter* g_player3230778;
