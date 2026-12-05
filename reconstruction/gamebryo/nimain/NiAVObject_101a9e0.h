// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, NiParticleSystem, NiPSysModifier, NiPSysEmitter, NiPSysMeshEmitter, BSGeometry: EXE_RTTI
// GetRTTI, AsNode, AsParticlesGeom: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::CollectEmitterMeshes, EmitterMeshPair, mesh, emitter, ModifierLink, nextLink, prevLink, modifier, modifierHead, slot, meshList, meshCapacity, meshCount, GetMeshAt, IsDerivedFrom, NiRTTI, ownName, parentRTTI, g_meshEmitterRtti331f3f8: GUESS(low)
// Slot01, Slot04..Slot0F, gap08, gap110, gap88, gap10, childList, childrenCapacity, childrenSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSGeometry;
class NiParticleSystem;

struct NiRTTI
{
    const char*   ownName;
    const NiRTTI* parentRTTI;
};

// stand-in for the mesh emitter type descriptor, compared by address only
extern NiRTTI g_meshEmitterRtti331f3f8;

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();             // 00
    virtual void          Slot01();        // 01
    virtual const NiRTTI* GetRTTI() const; // 02

    // Whether this modifier's type is the given type or derives from it.
    bool IsDerivedFrom(const NiRTTI* type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->parentRTTI) {
            if (rtti == type) {
                return true;
            }
        }
        return false;
    }

    // 08
    std::uint8_t gap08[0x80];
};
static_assert(sizeof(NiPSysModifier) == 0x88, "emitter part ends at 0x88");

class NiPSysMeshEmitter : public NiPSysModifier
{
public:
    BSGeometry* GetMeshAt(std::uint32_t index) const
    {
        return index < meshCount ? meshList[index] : nullptr;
    }

    // 88
    std::uint8_t  gap88[0x8];
    // 90
    BSGeometry**  meshList;
    // 98
    std::uint16_t meshCapacity;
    // 9A
    std::uint16_t meshCount;
};
static_assert(offsetof(NiPSysMeshEmitter, meshCount) == 0x9A, "mesh count sits at 0x9A");

// One emitter mesh and the emitter that uses it.
struct EmitterMeshPair
{
    BSGeometry*        mesh;
    NiPSysMeshEmitter* emitter;
};

struct ModifierLink
{
    ModifierLink*   nextLink;
    ModifierLink*   prevLink;
    NiPSysModifier* modifier;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();                         // 00
    virtual void              Slot01();            // 01
    virtual void              Slot02();            // 02
    virtual NiNode*           AsNode();            // 03
    virtual void              Slot04();            // 04
    virtual void              Slot05();            // 05
    virtual void              Slot06();            // 06
    virtual void              Slot07();            // 07
    virtual void              Slot08();            // 08
    virtual void              Slot09();            // 09
    virtual void              Slot0A();            // 0A
    virtual void              Slot0B();            // 0B
    virtual void              Slot0C();            // 0C
    virtual void              Slot0D();            // 0D
    virtual void              Slot0E();            // 0E
    virtual void              Slot0F();            // 0F
    virtual NiParticleSystem* AsParticlesGeom();   // 10

    void CollectEmitterMeshes(EmitterMeshPair* pairs, std::uint32_t* pairCount);

    // 008
    std::uint8_t gap08[0x108];
};
static_assert(sizeof(NiAVObject) == 0x110, "object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    std::uint8_t  gap110[0x8];
    // 118
    NiAVObject**  childList;
    // 120
    std::uint16_t childrenCapacity;
    // 122
    std::uint16_t childrenSize;
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "child count sits at 0x122");

class NiParticleSystem : public NiAVObject
{
public:
    // 110
    std::uint8_t  gap110[0x58];
    // 168
    ModifierLink* modifierHead;
};
static_assert(offsetof(NiParticleSystem, modifierHead) == 0x168, "modifier list sits at 0x168");
