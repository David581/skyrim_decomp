// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, GetBoneFromName: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_672750, AIProcess_672750, NiAVObject_672750, NiNode_672750, Singleton1544f0, Function1544f0, Function15199b0, Function726200, Function672750, Slot00, Slot01, Slot02, AsNode, childArray, childCount, worldBoundRadius, unk230, kPrefix191c520, gap00, gap08, gap18, gapF8, gap120: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode_672750;

class NiAVObject_672750
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual NiNode_672750* AsNode();

    NiAVObject_672750* GetBoneFromName(const char* a_name, bool a_flag);

    std::uint64_t gap08;
    const char* name;
    std::uint8_t gap18[216];
    float worldBoundRadius;
};

static_assert(offsetof(NiAVObject_672750, name) == 0x10, "NiAVObject_672750::name offset");
static_assert(offsetof(NiAVObject_672750, worldBoundRadius) == 0xF0, "NiAVObject_672750::worldBoundRadius offset");

class NiNode_672750 : public NiAVObject_672750
{
public:
    std::uint8_t gapF8[32];
    NiAVObject_672750** childArray;
    std::uint16_t gap120;
    std::uint16_t childCount;
};

static_assert(offsetof(NiNode_672750, childArray) == 0x118, "NiNode_672750::childArray offset");
static_assert(offsetof(NiNode_672750, childCount) == 0x122, "NiNode_672750::childCount offset");

struct Singleton1544f0
{
    std::uint8_t gap00[560];
    char unk230[8];
};

static_assert(offsetof(Singleton1544f0, unk230) == 0x230, "Singleton1544f0::unk230 offset");

Singleton1544f0* Function1544f0();
void* Function15199b0(NiAVObject_672750* a_obj);

extern const char kPrefix191c520[];

class AIProcess_672750
{
public:
    void Function726200(void* a_data);
};

class Actor_672750
{
public:
    void Function672750(NiAVObject_672750* a_root);

    std::uint8_t gap00[248];
    AIProcess_672750* currentProcess;
};

static_assert(offsetof(Actor_672750, currentProcess) == 0xF8, "Actor_672750::currentProcess offset");
