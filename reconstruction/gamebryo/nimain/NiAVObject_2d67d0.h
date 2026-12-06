// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: CC0-1.0
// NiAVObject, NiNode, NiParticles, NiUpdateData, time, flags, AsNode, AsParticlesGeom, UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// RefreshParticlesInTree, Slot00 through Slot0F, childList, childCapacity, childCount, unk008, g_updateTime219e5f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// The frame time the engine hands to scene updates (a float global of the image).
extern float g_updateTime219e5f0;

class NiUpdateData
{
public:
    float         time;
    std::uint32_t flags;
};

class NiNode;
class NiParticles;

class NiAVObject
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual NiNode*      AsNode();  // 03
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot0A();
    virtual void         Slot0B();
    virtual void         Slot0C();
    virtual void         Slot0D();
    virtual void         Slot0E();
    virtual void         Slot0F();
    virtual NiParticles* AsParticlesGeom();  // 10

    void UpdateObjectUpwards(NiUpdateData& data);

    // Runs an upward update on every particle geometry in the subtree.
    static void RefreshParticlesInTree(NiAVObject* object);
};

class NiParticles : public NiAVObject
{
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk008[0x110];
    // 118: children array storage and use count
    NiAVObject**  childList;
    std::uint16_t childCapacity;
    std::uint16_t childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "NiNode child count sits at 0x122");
