// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, bhkWorld, bhkPickData, bhkWorldObject, NiAVObject, NiNode, ExtraDataList: EXE_RTTI
// TESObjectCELL::RayCastForHitNode, TESObjectCELL::loadedData, LOADED_CELL_DATA, LOADED_CELL_DATA::cell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorld::PickObject, TESObjectCELL::GetbhkWorld, TESObjectCELL::cellFlags, TESObjectCELL::extraList, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetbhkWorld16f140, bhkPickData::GetHitCollision10488e0, bhkPickData::GetHitNode1048940, HitCollision2beb40, PhysicsObject2beb40, PhysicsCollidable2beb40, filterInfo, filter, collidable, body, gExteriorbhkWorld, GetCollidable, bhkWorldObject::GetLayer, object, kTrapLayer2beb40, Slot01 to Slot32, pick, hit, unk*: GUESS(low)
#pragma once

#include <cstdint>

class NiAVObject;
class NiNode;
class bhkPickData;

class ExtraDataList
{
public:
    class bhkWorld* GetbhkWorld16f140() const;
};

class bhkWorld
{
public:
    virtual ~bhkWorld();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32();
    // 33
    virtual bool PickObject(bhkPickData& pick);
};

// The exterior physics world, through the slot that holds it (global at RVA 0x21a0598).
extern bhkWorld** gExteriorbhkWorld;

// The collision record of a physics object: the low seven bits of the filter word name its layer.
struct PhysicsCollidable2beb40
{
    // 00
    std::uint8_t unk00[0x2C];
    // 2C
    std::uint32_t filterInfo;
};

// The engine-side physics object behind a game collision wrapper.
struct PhysicsObject2beb40
{
    // 00
    std::uint8_t unk00[0x20];
    // 20
    PhysicsCollidable2beb40 collidable;
};

inline PhysicsCollidable2beb40* GetCollidable(PhysicsObject2beb40* object)
{
    return object ? &object->collidable : nullptr;
}

class bhkWorldObject
{
public:
    // 00
    std::uint8_t unk00[0x10];
    // The layer from the physics object's collision filter; zero without one.
    std::uint32_t GetLayer() const
    {
        std::uint32_t filter = 0;
        PhysicsObject2beb40* object = referencedObject;
        PhysicsCollidable2beb40* collidable = GetCollidable(object);
        if (object && collidable) {
            filter = collidable->filterInfo;
        }
        return filter & 0x7F;
    }

    // 10
    PhysicsObject2beb40* referencedObject;
};

struct HitCollision2beb40
{
    // 00
    std::uint8_t unk00[0x18];
    // 18
    bhkWorldObject* body;
};

class bhkPickData
{
public:
    // The collision object the last pick hit, or null.
    HitCollision2beb40* GetHitCollision10488e0();
    // The scene node the last pick hit, or null.
    NiAVObject* GetHitNode1048940();
};

struct LOADED_CELL_DATA
{
    // 00
    void* unk00;
    // 08
    NiAVObject* cell3D;
};

// The collision layer whose hits stand for the whole cell.
constexpr std::uint32_t kTrapLayer2beb40 = 0x11;

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const
    {
        if (cellFlags & 1) {
            return extraList.GetbhkWorld16f140();
        }
        return *gExteriorbhkWorld;
    }

    NiAVObject* RayCastForHitNode(bhkPickData& pick);

    // 00
    std::uint8_t unk00[0x40];
    // 40
    std::uint8_t cellFlags;
    // 41
    std::uint8_t unk41[0x7];
    // 48
    ExtraDataList extraList;
    // 49
    std::uint8_t unk49[0xE7];
    // 130
    LOADED_CELL_DATA* loadedData;
};
