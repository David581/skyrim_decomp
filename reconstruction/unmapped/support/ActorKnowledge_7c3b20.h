// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: ActorKnowledge::ActorKnowledge from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4_mbstarray.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4_mbstarray.cpp:192
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// ActorKnowledge::ActorKnowledge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// actor, a_actor, a_target: GUESS(low); the Fallout source has hOwner
// target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has it at 14 as here
// NiRefObject, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiRefObject::refCount: GUESS(low); NG has the count as _refCount
// g_refObjectCount331c620, SharedPointer, ObjectHandle, CreateHandle, MakeHandle, g_nullHandle, ActorKnowledgeEntry, entries, unk00, unk18, time1C, unk20, unk40, time44, ptr: GUESS(low)
// kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it in BSHandleRefObject
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has these members as _data, _capacity and _size
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESObjectREFR::unk1B, TESObjectREFR::unk1C, TESObjectREFR::unk20: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    std::uint64_t unk00;            // 00
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
    std::uint64_t unk20;            // 20
    std::uint32_t refCount;         // 28
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

class Actor : public TESObjectREFR
{
};

struct ObjectHandle
{
    ObjectHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

extern const ObjectHandle g_nullHandle;  // 0x219e55c

void CreateHandle(std::uint32_t& a_out, TESObjectREFR* a_reference);  // callee at 0x17e4b0, declared only

// The null handle for a reference nobody counts any more, otherwise a managed one.
inline std::uint32_t MakeHandle(TESObjectREFR* a_reference)
{
    std::uint32_t handle;
    if (a_reference && (a_reference->refCount & TESObjectREFR::kRefCountMask) == 0) {
        handle = g_nullHandle.handle;
    } else {
        CreateHandle(handle, a_reference);
    }
    return handle;
}

extern long g_refObjectCount331c620;  // 0x331c620

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // the count of all objects is shared across threads
        _InterlockedIncrement(&g_refObjectCount331c620);
    }
    virtual ~NiRefObject();  // callee at 0x2139a0, declared only

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

struct SharedPointer
{
    SharedPointer() : ptr(nullptr) {}
    ~SharedPointer();  // callee at 0x71c390, declared only

    void* ptr;  // 00
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();  // callee at 0x7c48b0 for the entries, declared only
};

struct ActorKnowledgeEntry;

class ActorKnowledge : public NiRefObject
{
public:
    ActorKnowledge(Actor* a_actor, Actor* a_target);
    ~ActorKnowledge() override;

    ObjectHandle                   actor;    // 10
    ObjectHandle                   target;   // 14
    std::uint32_t                  unk18;    // 18
    float                          time1C;   // 1C
    SharedPointer                  unk20;    // 20
    BSTArray<ActorKnowledgeEntry*> entries;  // 28
    std::uint32_t                  unk40;    // 40
    float                          time44;   // 44
};
static_assert(offsetof(ActorKnowledge, actor) == 0x10, "ActorKnowledge::actor offset");
static_assert(offsetof(ActorKnowledge, entries) == 0x28, "ActorKnowledge::entries offset");
static_assert(offsetof(ActorKnowledge, time44) == 0x44, "ActorKnowledge::time44 offset");
