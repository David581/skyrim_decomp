// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, ActorValueOwner, TESForm: EXE_RTTI
// AIProcess, equippedForms, cachedValues: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function6cc570, PlayerCharacter::Function86b020, ActorValueOwner::Function41ec50, Holder824a00, Holder824a00::Function824a00: GUESS(low)
// EquippedEntry6cc570, equippedObject, extra, EquippedList6cc570, entries, capacity, count, begin, end, CachedValues6cc570, total, flags, GetEquipped: GUESS(low)
// valueOwner, holder160, holderData, payload, gap000, gap00, gap0C, gap14, gap58, gapC0, gap100: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;

struct EquippedEntry6cc570
{
    TESForm* equippedObject;
    void*    extra;
};

struct EquippedList6cc570
{
    EquippedEntry6cc570* begin() const { return count ? entries : nullptr; }
    EquippedEntry6cc570* end() const { return count ? entries + count : nullptr; }

    EquippedEntry6cc570* entries;
    // 08
    std::uint32_t        capacity;
    std::uint32_t        gap0C;
    // 10
    std::uint32_t        count;
    std::uint32_t        gap14;
};

struct CachedValues6cc570
{
    std::uint8_t  gap00[0x10];
    // 10
    float         total;
    std::uint8_t  gap14[0x18];
    // 2C
    std::uint32_t flags;
};

class AIProcess
{
public:
    std::uint8_t        gap00[0x50];
    // 50
    CachedValues6cc570* cachedValues;
    std::uint8_t        gap58[0x48];
    // A0
    EquippedList6cc570  equippedForms;
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();

    float Function41ec50(std::int32_t first, std::int32_t second);
};

struct HolderData824a00;

class Holder824a00
{
public:
    static float Function824a00(HolderData824a00* data);

    std::uint8_t      gap00[0x10];
    // 10
    HolderData824a00* holderData;
};

class PlayerCharacter
{
public:
    float Function6cc570();
    float Function86b020(TESForm* equippedObject, std::int32_t mode);

    EquippedList6cc570* GetEquipped() const
    {
        return currentProcess ? &currentProcess->equippedForms : nullptr;
    }

    std::uint8_t    gap000[0xB8];
    // B8
    ActorValueOwner valueOwner;
    std::uint8_t    gapC0[0x38];
    // F8
    AIProcess*      currentProcess;
    std::uint8_t    gap100[0x60];
    // 160
    Holder824a00*   holder160;
};
