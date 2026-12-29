// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_7_f4.cpp:117
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem, NiParticles, BSGeometry, NiParticlesData, NiPSysData, RE::NiParticleInfo, NiColorA, NiQuaternion, UpdateSystem, HandleReset, SetActive, Initialize, Update, lastUpdate, resetSystem, name, order, target, active, SetActiveVertexCount, GetActiveVertexCount, RemoveParticle, CalculateNormals, velocity, age, modifierList, Unk_37: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry::AsMultiIndexTriShape, ::AsSkinnedDecalTriShape, modelBound, properties, skinInstance, rendererData, particleData, hasRotations, maxNumVertices, bound, rotations, positions, color, radii, sizes, rotationAngles, rotationAxes, subtextureOffsets, subTextureOffsetsCount, aspectRatio, numVertices, textureIndices, particleInfo, rotationSpeeds, addedParticleCount, addedParticlesBase, isWorldspace, dynamicBounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier, LinkObject, AddModifier, Do_UpdateSystem, SetSystemPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddParticle, ResolveAddedParticles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModifierList, ModifierItem, PointerItemAllocator, AddHead, AddTail, InsertBefore, NewItem, Item, links, element, head, tail, allocator, count: GUESS(low)
// speedToAspect: GUESS(low); three separate floats in CommonLibSSE-NG
// lifeSpan, generation, code: GUESS(low); lifespan and two unnamed members in CommonLibSSE-NG
// AdjustParticleTotal: GUESS(low); RecordParticleUpdate in the Fallout 4 decompilation
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiNode_ee1330.h"
#include "gamebryo/nimain/NiStream_f06bd0.h"

class NiParticleSystem;
class NiProperty;
class NiSkinInstance;

class NiColorA
{
public:
    NiColorA() {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

// What a system keeps for each of its particles.
class NiParticleInfo
{
public:
    static void* operator new[](std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiParticleInfo();

    NiPoint3      velocity;    // 00
    float         age;         // 0C
    float         lifeSpan;    // 10
    float         lastUpdate;  // 14
    std::uint16_t generation;  // 18
    std::uint16_t code;        // 1A
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");

struct NiQuaternion;

class NiParticlesData : public NiObject
{
public:
    virtual void          SetActiveVertexCount(std::uint16_t a_vertexCount);  // 25
    virtual std::uint16_t GetActiveVertexCount();                             // 26
    virtual void          RemoveParticle(std::uint16_t a_particle);           // 27
    virtual void          CalculateNormals();                                 // 28

    bool          hasRotations;            // 10
    std::uint8_t  unk11;                   // 11
    std::uint16_t maxNumVertices;          // 12
    float         bound[4];                // 14
    std::uint32_t unk24;                   // 24
    NiQuaternion* rotations;               // 28
    NiPoint3*     positions;               // 30
    NiColorA*     color;                   // 38
    float*        radii;                   // 40
    float*        sizes;                   // 48
    float*        rotationAngles;          // 50
    NiPoint3*     rotationAxes;            // 58
    NiColorA*     subtextureOffsets;       // 60
    std::uint32_t subTextureOffsetsCount;  // 68
    float         aspectRatio;             // 6C
    float         speedToAspect[3];        // 70
    std::uint16_t numVertices;             // 7C
    std::uint16_t unk7E;                   // 7E
    std::uint8_t* textureIndices;          // 80
    std::uint8_t  unk88[8];                // 88
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

class NiPSysData : public NiParticlesData
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18
    virtual std::uint16_t AddParticle();            // 29
    virtual void          ResolveAddedParticles();  // 2A

    NiParticleInfo* particleInfo;        // 90
    float*          rotationSpeeds;      // 98
    std::uint16_t   addedParticleCount;  // A0
    std::uint16_t   addedParticlesBase;  // A2
    std::uint32_t   unkA4;               // A4
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

class NiPSysModifier : public NiObject
{
public:
    virtual bool Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors) = 0;  // 25
    virtual void Initialize(NiPSysData* a_data, std::uint16_t a_particle, NiPoint3* a_position);  // 26
    virtual void HandleReset();                                                                   // 27
    virtual void SetActive(bool a_active);                                                        // 28
    virtual void SetSystemPointer(NiParticleSystem* a_target);                                    // 29

    BSFixedString     name;    // 10
    std::uint32_t     order;   // 18
    std::uint32_t     unk1C;   // 1C
    NiParticleSystem* target;  // 20
    bool              active;  // 28
    std::uint8_t      unk29[7];  // 29
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

struct ModifierItem
{
    ModifierItem*             next;     // 00
    ModifierItem*             prev;     // 08
    NiPointer<NiPSysModifier> element;  // 10
};
static_assert(sizeof(ModifierItem) == 0x18, "ModifierItem size");

// Gives out empty items and counts them; every list of pointers has items of this size.
class PointerItemAllocator
{
public:
    struct Item
    {
        static void* operator new(std::size_t a_size) throw()
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        void* links[2];  // 00
        void* element;   // 10
    };
    static_assert(sizeof(Item) == 0x18, "Item size");

    void* Allocate() { return new Item(); }

    std::uint32_t count;  // 00
};
static_assert(sizeof(PointerItemAllocator) == 0x4, "PointerItemAllocator size");

// The modifiers of a system, sorted by the order in which they run.
class ModifierList
{
public:
    void AddHead(const NiPointer<NiPSysModifier>& a_element)
    {
        ModifierItem* item = NewItem();
        item->element = a_element;
        item->prev = nullptr;
        item->next = head;
        if (head) {
            head->prev = item;
        } else {
            tail = item;
        }
        head = item;
        ++allocator.count;
    }

    // noinline: own body at 0xf9a190; the functions of the particle system call it out of line
    __declspec(noinline) void AddTail(const NiPointer<NiPSysModifier>& a_element)
    {
        ModifierItem* item = NewItem();
        item->element = a_element;
        item->next = nullptr;
        item->prev = tail;
        if (tail) {
            tail->next = item;
        } else {
            head = item;
        }
        ++allocator.count;
        tail = item;
    }

    void InsertBefore(ModifierItem* a_position, const NiPointer<NiPSysModifier>& a_element)
    {
        ModifierItem* item = NewItem();
        item->element = a_element;
        item->next = a_position;
        item->prev = a_position->prev;
        if (a_position->prev) {
            a_position->prev->next = item;
        } else {
            head = item;
        }
        a_position->prev = item;
        ++allocator.count;
    }

    ModifierItem* NewItem() { return static_cast<ModifierItem*>(allocator.Allocate()); }

    ModifierItem*        head;       // 00
    ModifierItem*        tail;       // 08
    PointerItemAllocator allocator;  // 10
};
static_assert(sizeof(ModifierList) == 0x18, "ModifierList size");

class BSGeometry : public NiAVObject
{
public:
    virtual void* AsMultiIndexTriShape();     // 35
    virtual void* AsSkinnedDecalTriShape();   // 36
    virtual void  Unk_37();                   // 37

    NiBound         modelBound;     // 110
    NiProperty*     properties[2];  // 120
    NiSkinInstance* skinInstance;   // 130
    void*           rendererData;   // 138
    std::uint64_t   unk140[3];      // 140
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class NiParticles : public BSGeometry
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19

    static void AdjustParticleTotal(std::int32_t a_count);

    NiPSysData*   particleData;  // 158
    std::uint64_t unk160;        // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");

class NiParticleSystem : public NiParticles
{
public:
    void         LinkObject(NiStream& a_stream) override;  // 19; compared: 0xf98fe0
    virtual void UpdateSystem(float a_time);               // 38
    virtual void Do_UpdateSystem(float a_time);            // 39

    void AddModifier(NiPSysModifier* a_modifier);

    ModifierList  modifierList;   // 168
    float         unk180[3];      // 180
    float         lastUpdate;     // 18C
    bool          resetSystem;    // 190
    bool          dynamicBounds;  // 191
    bool          isWorldspace;   // 192
    std::uint8_t  unk193[5];      // 193
};
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");
static_assert(offsetof(NiParticleSystem, lastUpdate) == 0x18C, "lastUpdate offset");
