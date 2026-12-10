// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC: EXE_RTTI
// TESActorBaseData::SetActorBaseFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::sounds, TESNPC::Sounds, Sounds::creatureSounds, CreatureSounds, TESActorBaseData, TESActorBaseData::actorData, ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3c61a0, TESNPC::unk000, TESNPC::unk040, TESActorBaseData::unk00, ACTOR_BASE_DATA::unk04, ACTOR_BASE_DATA::kFlagBit8, ACTOR_BASE_DATA::TestFlagBit: GUESS(low)
// CreatureSounds::soundArrays: GUESS(low)
// BSTArray: CRASHLOGGER_PDB(59818@2026.10.24); the PDB lays CreatureSounds out as eight pointers to BSTArray<void *>, which the member below follows
// mask, set, markChanged, newSounds, flags, bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ACTOR_BASE_DATA
{
    static constexpr std::uint32_t kFlagBit8 = 8;

    // Bit number bit of the flag word, read by value.
    static bool TestFlagBit(std::uint32_t flags, std::uint32_t bit) { return ((flags >> bit) & 1u) != 0; }

    // 00
    std::uint32_t actorBaseFlags;
    // 04
    std::uint32_t unk04;
};

class TESActorBaseData
{
public:
    // Sets or clears mask in the base flags; the third argument is passed as true here.
    void SetActorBaseFlag(std::uint32_t mask, bool set, bool markChanged);

    // 00
    void* unk00;
    // 08
    ACTOR_BASE_DATA actorData;
};

template <class T>
class BSTArray;

class CreatureSounds
{
public:
    ~CreatureSounds();

    // 00
    // eight separately allocated lists; what each one holds is not established
    BSTArray<void*>* soundArrays[0x8];
};
static_assert(sizeof(CreatureSounds) == 0x40, "the creature sound record is 0x40 bytes");

class TESNPC
{
public:
    struct Sounds
    {
        // 00
        CreatureSounds* creatureSounds;
    };

    // Stores newSounds as the creature sounds; with flag bit 8 set it first deletes the old record and clears the bit, and ignores a null newSounds.
    void Function3c61a0(CreatureSounds* newSounds);

    // 000
    std::uint8_t unk000[0x30];
    // 030
    TESActorBaseData actorBase;
    // 040
    std::uint8_t unk040[0x1C0];
    // 200
    Sounds sounds;
};
static_assert(offsetof(TESNPC, actorBase) == 0x30, "the actor base data sits at 0x30");
static_assert(offsetof(TESNPC, sounds) == 0x200, "the sounds sit at 0x200");
