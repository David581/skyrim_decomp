// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public F4 sibling decompilation).
// Code origin: adapted from the sibling body of the same method, with this game's layout and branches read from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_f4_mbsintrusiverefcounted-nipoint3copy-nipoint3.cpp:225
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:42588 resembles HitData::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSImpactManager: EXE_RTTI
// ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1 of the sink of this event, CrashLogger PDB calls the function Handle
// Actor::GetEquippedWeapon: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor::GetEquippedShield: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name carries an address suffix, left out here
// lowPriority, pool: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BGSImpactManager, BGSFootstepEvent, BGSCollisionSoundEvent, BGSCombatImpactEvent, HitData, Actor, TESRace, TESObjectWEAP, TESObjectARMO, BGSImpactDataSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSImpactManager::PlayImpactDataSounds, BGSImpactManager::ImpactSoundData: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim_shared/forms/BGSImpactManager_642610.h has no sinks and no second parameter
// impactData, position, objectToFollow, playSound1, playSound2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// soundHandle1, soundHandle2, ImpactSoundDebugData: GUESS(low)
// hitPosition, aggressor, target, weapon, flags, race, bloodImpactMaterial, impactDataSet, blockBashImpactDataSet, altBlockMaterialType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSImpactDataSet::Function31e680, HitData::GetAggressor, HitData::GetTarget, HitData::HasFlag, g_actor31df300, g_weapon31df2c0, a_left, a_key, a_data, a_debugData, a_source, a_bit, unk00, unk10, unk1C, unk30, unk38, unk140: GUESS(low)
// hitData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kBlocked, kBlockWithWeapon, kBash, kTimedBash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header has masks, here they are bit numbers
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../audio/BGSImpactData.h"
#include "../refs/BSPointerHandleLookup.h"

class Actor;
class BGSMaterialType;
class BSSoundHandle;
class NiAVObject;

class BGSImpactDataSet
{
public:
    void* Function31e680(const void* a_key);  // callee at 0x31e680
};

class TESRace
{
public:
    std::uint8_t      unk00[0x2E8];         // 000
    BGSMaterialType*  bloodImpactMaterial;  // 2E8
    BGSImpactDataSet* impactDataSet;        // 2F0
};
static_assert(offsetof(TESRace, bloodImpactMaterial) == 0x2E8, "TESRace::bloodImpactMaterial offset");

class TESObjectWEAP
{
public:
    std::uint8_t      unk00[0x130];             // 000
    BGSImpactDataSet* blockBashImpactDataSet;  // 130
    BGSMaterialType*  altBlockMaterialType;    // 138
    std::uint8_t      unk140[0xB8];            // 140
    BGSImpactDataSet* impactDataSet;           // 1F8
};
static_assert(offsetof(TESObjectWEAP, blockBashImpactDataSet) == 0x130, "TESObjectWEAP::blockBashImpactDataSet offset");
static_assert(offsetof(TESObjectWEAP, impactDataSet) == 0x1F8, "TESObjectWEAP::impactDataSet offset");

class TESObjectARMO
{
public:
    std::uint8_t      unk00[0x1C8];             // 000
    BGSImpactDataSet* blockBashImpactDataSet;  // 1C8
    BGSMaterialType*  altBlockMaterialType;    // 1D0
};
static_assert(offsetof(TESObjectARMO, blockBashImpactDataSet) == 0x1C8, "TESObjectARMO::blockBashImpactDataSet offset");

class Actor : public TESForm, public BSHandleRefObject
{
public:
    TESObjectWEAP* GetEquippedWeapon(bool a_left);  // callee at 0x6ca140
    TESObjectARMO* GetEquippedShield();             // callee at 0x6ca230

    std::uint8_t unk30[0x1C8];  // 030
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

extern Actor*         g_actor31df300;   // external: 0x31df300, the player's actor
extern TESObjectWEAP* g_weapon31df2c0;  // external: 0x31df2c0

// What is known of one hit.
struct HitData
{
    // The bits of the flags.
    static constexpr std::uint32_t kBlocked = 0;
    static constexpr std::uint32_t kBlockWithWeapon = 1;
    static constexpr std::uint32_t kBash = 14;
    static constexpr std::uint32_t kTimedBash = 15;

    // Whether the flag with this bit number is set.
    bool HasFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // Copies of the handles of the two actors.
    BSPointerHandle<Actor> GetAggressor() const { return aggressor; }
    BSPointerHandle<Actor> GetTarget() const { return target; }

    NiPoint3               hitPosition;  // 00
    std::uint8_t           unk0C[0xC];   // 0C
    BSPointerHandle<Actor> aggressor;    // 18
    BSPointerHandle<Actor> target;       // 1C
    std::uint8_t           unk20[0x10];  // 20
    TESObjectWEAP*         weapon;       // 30
    std::uint8_t           unk38[0x48];  // 38
    std::uint32_t          flags;        // 80
};
static_assert(offsetof(HitData, weapon) == 0x30, "HitData::weapon offset");
static_assert(offsetof(HitData, flags) == 0x80, "HitData::flags offset");

struct BGSCombatImpactEvent
{
    HitData* hitData;  // 00
};

struct BGSFootstepEvent;
struct BGSCollisionSoundEvent;

// Filled by the sound playing for debugging; empty here.
struct ImpactSoundDebugData
{
};

class BGSImpactManager :
    public BSTEventSink<BGSFootstepEvent>,       // 00
    public BSTEventSink<BGSCombatImpactEvent>,   // 08
    public BSTEventSink<BGSCollisionSoundEvent>  // 10
{
public:
    class SoundHandlePool;
    struct ImpactSoundData;

    BSEventNotifyControl ProcessEvent(const BGSFootstepEvent* a_event, BSTEventSource<BGSFootstepEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const BGSCollisionSoundEvent* a_event, BSTEventSource<BGSCollisionSoundEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSource<BGSCombatImpactEvent>* a_source) override;  // compared: 0x642140

    bool PlayImpactDataSounds(ImpactSoundData& a_data, ImpactSoundDebugData& a_debugData);  // callee at 0x642610

    struct ImpactSoundData
    {
        const BGSImpactData& impactData;      // 00
        const NiPoint3&      position;        // 08
        NiAVObject*          objectToFollow;  // 10
        BSSoundHandle*       soundHandle1;    // 18
        BSSoundHandle*       soundHandle2;    // 20
        bool                 playSound1;      // 28
        bool                 playSound2;      // 29
        bool                 lowPriority;     // 2A
        SoundHandlePool*     pool;            // 30
    };
    static_assert(offsetof(ImpactSoundData, pool) == 0x30, "ImpactSoundData::pool offset");
};
