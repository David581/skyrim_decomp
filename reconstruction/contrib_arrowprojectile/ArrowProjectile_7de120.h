// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and sizes; the 2013 map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile, MissileProjectile, Projectile, TESObjectREFR, TESForm: EXE_RTTI
// ArrowProjectile::WriteToSaveGame_140732240, TESForm::IsCreated, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24); WriteToSaveGame carries a stale address suffix; the class sizes 0xA0 and 0x1E0 too
// MissileProjectile::SaveGame: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, EnchantmentItem, AlchemyItem, TESBoundObject, TESObjectCELL, NiPoint3, NiTransform, BSSoundHandle, ImpactResult, OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, data, objectReference, angle, location, parentCell, loadedData, impacts, velocity, linearVelocity, light, actorCause, shooter, desiredTarget, sndHandle, sndCountdown, explosion, spell, castingSource, avEffect, projectileDBFiles, power, speedMult, range, livingTime, weaponDamage, transparency, explosionTimer, weaponSource, ammoSource, distanceMoved, scale, flags, impactResult, waitingToInitialize3D, enchantItem, poison, soundID, assumeSuccess, state, x, y, z, rotate, translate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, unk28, unk30, unk38, unk70, unkB0, unkE4, unkE8, unkF0, unk118, unknown148, unk150, unknown180, unk188, unknown1AC, unk1B0, unk1B4, unk1CC, unk1D8, unk1D9, unk1DA, unk1E5, unk1E6, unk16C, unk05, unk06, unk1B, unk1C, ImpactList, first, rest, a_buffer, a_form, a_flag: GUESS(low)
// Projectile offsets follow the CrashLogger member order on this build (eight bytes past the community offsets); smart pointers and lists are reduced to raw pointers. The CrashLogger prototype of SaveForm lists only the buffer; the image passes a form and a flag.
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiTransform
{
    float    rotate[3][3];
    NiPoint3 translate;
    float    scale;
};
static_assert(sizeof(NiTransform) == 0x34, "transform size");

struct BSSoundHandle
{
    std::uint32_t soundID;
    bool          assumeSuccess;
    std::uint8_t  unk05;
    std::uint16_t unk06;
    std::uint32_t state;
};
static_assert(sizeof(BSSoundHandle) == 0xC, "sound handle size");

enum class ImpactResult : std::uint32_t
{
    kNone = 0
};

class TESForm
{
public:
    virtual ~TESForm();

    // True for a form created at run time rather than loaded from a plugin.
    bool IsCreated() const;

    void*         sourceFiles;
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint16_t inGameFormFlags;
    std::uint8_t  formType;
    std::uint8_t  unk1B;
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class BGSSaveGameBuffer
{
public:
    // Writes the form's identifier, or a null identifier for no form.
    void SaveForm(TESForm* a_form, bool a_flag);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

class EnchantmentItem : public TESForm
{
};

class AlchemyItem : public TESForm
{
};

// The list of pending impacts: the first entry in place, then a link to the rest.
struct ImpactList
{
    void* first;
    void* rest;
};

class TESBoundObject;
class TESObjectCELL;

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    NiPoint3        angle;
    NiPoint3        location;
};

class TESObjectREFR : public TESForm
{
public:
    // 20 to 38: the handle, event sink and animation graph holder bases, not modelled here.
    std::uint64_t  unk20;
    std::uint64_t  unk28;
    std::uint64_t  unk30;
    std::uint64_t  unk38;
    OBJ_REFR       data;
    TESObjectCELL* parentCell;
    void*          loadedData;
    // 70: the extra data list and the reference's run-time block; the community header and the
    // CrashLogger layout disagree on how this build splits it.
    std::uint8_t   unk70[0x30];
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

class Projectile : public TESObjectREFR
{
public:
    ImpactList    impacts;
    NiTransform   unkB0;
    float         unkE4;
    void*         unkE8;
    std::uint64_t unkF0;
    NiPoint3      velocity;
    NiPoint3      linearVelocity;
    void*         light;
    void*         unk118;
    void*         actorCause;
    std::uint32_t shooter;
    std::uint32_t desiredTarget;
    BSSoundHandle sndHandle;
    BSSoundHandle sndCountdown;
    std::uint32_t* unknown148;
    void*         unk150;
    void*         explosion;
    void*         spell;
    std::uint32_t castingSource;
    std::uint32_t unk16C;
    void*         avEffect;
    void*         projectileDBFiles;
    std::uint64_t unknown180;
    std::uint64_t unk188;
    float         power;
    float         speedMult;
    float         range;
    float         livingTime;
    float         weaponDamage;
    float         transparency;
    float         explosionTimer;
    std::uint32_t unknown1AC;
    float         unk1B0;
    float         unk1B4;
    void*         weaponSource;
    void*         ammoSource;
    float         distanceMoved;
    std::uint32_t unk1CC;
    float         scale;
    std::uint32_t flags;
    bool          unk1D8;
    bool          unk1D9;
    std::uint8_t  unk1DA[6];
};
static_assert(offsetof(Projectile, actorCause) == 0x120, "actor cause offset");
static_assert(offsetof(Projectile, spell) == 0x160, "spell offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "projectile size");

class MissileProjectile : public Projectile
{
public:
    // The base save step; called here as a qualified base call.
    void SaveGame(BGSSaveFormBuffer* a_buffer);

    ImpactResult  impactResult;
    bool          waitingToInitialize3D;
    std::uint8_t  unk1E5;
    std::uint16_t unk1E6;
};
static_assert(sizeof(MissileProjectile) == 0x1E8, "missile size");

class ArrowProjectile : public MissileProjectile
{
public:
    void WriteToSaveGame_140732240(BGSSaveFormBuffer* a_buffer);

    EnchantmentItem* enchantItem;
    AlchemyItem*     poison;
};
static_assert(offsetof(ArrowProjectile, enchantItem) == 0x1E8, "enchantment offset");
static_assert(offsetof(ArrowProjectile, poison) == 0x1F0, "poison offset");
