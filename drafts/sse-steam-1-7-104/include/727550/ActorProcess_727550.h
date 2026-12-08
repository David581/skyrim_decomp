// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, MiddleHighProcessData, InventoryEntryData, TESObjectWEAP, TESAmmo, BGSProjectile, TESModel, QueuedFile: EXE_RTTI
// GetAllChildrenFinished: CRASHLOGGER_PDB(59818@2026.10.24)
// rightHand, bothHands, bodyPartPreload, unk278, object, formType, AMMO_DATA, projectile, GetModel, NiPointer, NiRefObject, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
// ActorProcess::Function727550, ActorProcess::WeaponEntry727550, ActorProcess::AmmoEntry727550, BGSProjectile::Function2665c0, RequestModel727550, PreloadRecord727550, PendingPreload727550, PendingPreload727550::Assign, kWeaponType727550, modelPart, ammoData, weapon, shots, file, record, count, pending, entry, ammo, weaponEntry, ammoEntry, ObjectOf727550, ProjectileOf727550, gap00, gap08, gap000, gap010, gap01B, gap048, gap118, gap1B, gap228, refCount, reserved, pointee, Slot00 to Slot03: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resemblance only; file not opened)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the count is shared across threads, so it drops atomically
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    volatile long refCount;
    std::uint32_t reserved;
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {}

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* pointee;
};

class QueuedFile : public NiRefObject
{
public:
    bool GetAllChildrenFinished();
};

class TESForm
{
public:
    std::uint8_t gap000[0x1A];
    // 0x1A
    std::uint8_t formType;
};

class TESObjectWEAP : public TESForm
{
};

class TESModel
{
public:
    virtual void Slot000(); virtual void Slot001(); virtual void Slot002(); virtual void Slot003();
    virtual const char* GetModel();
};

class BGSProjectile
{
public:
    std::int32_t Function2665c0(TESObjectWEAP* weapon);

    std::uint8_t gap000[0x40];
    // 0x40
    TESModel modelPart;
};

struct AMMO_DATA
{
    BGSProjectile* projectile;
};

class TESAmmo : public TESForm
{
public:
    std::uint8_t gap01B[0xF5];
    // 0x110
    AMMO_DATA ammoData;
};

class InventoryEntryData
{
public:
    TESForm* object;
};

inline TESForm* ObjectOf727550(InventoryEntryData* entry)
{
    return entry ? entry->object : nullptr;
}

inline BGSProjectile* ProjectileOf727550(TESAmmo* ammo)
{
    return ammo ? ammo->ammoData.projectile : nullptr;
}

class PreloadRecord727550
{
public:
    PreloadRecord727550(QueuedFile* file, std::int32_t count);

    std::uint8_t gap00[0x10];
};

struct PendingPreload727550
{
    void Assign(PreloadRecord727550* record);

    PreloadRecord727550* pending;
};

bool RequestModel727550(const char* model, NiPointer<QueuedFile>& file);

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x260];
    // 0x260
    InventoryEntryData* rightHand;
    // 0x268
    InventoryEntryData* bothHands;
    // 0x270, a smart pointer in the community header
    QueuedFile* bodyPartPreload;
    // 0x278
    PendingPreload727550 unk278;
};

class ActorProcess
{
public:
    static constexpr std::uint8_t kWeaponType727550 = 0x29;

    void Function727550();

    InventoryEntryData* WeaponEntry727550() const
    {
        if (!middleHigh) {
            return nullptr;
        }
        InventoryEntryData* entry = middleHigh->rightHand;
        if (entry && (!entry->object || entry->object->formType != kWeaponType727550)) {
            entry = nullptr;
        }
        return entry;
    }

    InventoryEntryData* AmmoEntry727550() const
    {
        if (!middleHigh) {
            return nullptr;
        }
        return middleHigh->bothHands;
    }

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
