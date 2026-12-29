// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened; Fallout 3 sibling (f3_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: Explosion::Revert from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_o2.cpp:997
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1162 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion, TESForm, TESObjectREFR, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NiRefObject, NiPointer, BSTSmartPointer, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// formType, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares objectReference in the OBJ_REFR data of the reference
// refCount: GUESS(low); NG has the count as _refCount
// Explosion::Revert, TESObjectREFR::Revert, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExplosionTarget, ExplodedLimb, BSSimpleList, BSSimpleList::RemoveAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// limbs, damageMult, targetList, closestPoint, closestPointNormal, BSSimpleList::PopFront, a_loadGameBuffer, a_delete, a_data, DestroyFn: GUESS(low); the Fallout source has LimbArray, fDamageMult, TargetList, ClosestPoint, ClosestPointNormal and apLoadGameBuffer
// actorCause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has it at 100, here it is at 108
// ActorCause: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, only what this function uses
// kExplosionContext, ActorCause::DecRef, NiPointer::Release, ptr, handle, distance, unk08, unk1B, unk48, unkA0, unkA8, unkC0, unkD8, unkF0, unkF8, unk118, unk13C, g_zeroPoint331c458: GUESS(low); unkC0, unkF8 and unk118 are not the members of those names in NG
// NiPointer::reset, BSTSmartPointer::reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a list node in NG
// AutoMemContext: from the shared header bscore/AutoMemContext.h, labelled there
#pragma once

#include "../bscore/AutoMemContext.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadFormBuffer;
struct ExplodedLimb;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");
extern const NiPoint3 g_zeroPoint331c458;  // 0x331c458

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

// A pointer that shares the ownership of its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            Release(ptr);
        }
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            Release(old);
        }
    }

private:
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (_InterlockedExchangeAdd(&a_object->refCount, -1) == 1) {
            a_object->DeleteThis();
        }
    }

    T* ptr;  // 00
};

class ActorCause
{
public:
    void DecRef();  // callee at 0x441f30, declared only
};

// The same for the record of who caused something, which counts its owners itself.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRef();
        }
    }

private:
    T* ptr;  // 00
};

// A list whose first element lives in the head itself.
template <class T>
class BSSimpleList
{
public:
    using DestroyFn = void (*)(BSSimpleList*, void*);

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }


    bool IsEmpty() const { return !next && !item; }

    void PopFront()
    {
        BSSimpleList* const second = next;
        if (second) {
            next = second->next;
            item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            item = nullptr;
        }
    }

    void RemoveAll(DestroyFn a_delete, void* a_data)
    {
        while (next) {
            BSSimpleList* const after = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = after;
        }
        item = nullptr;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ExplodedLimb*>) == 0x10, "BSSimpleList size");

template <>
BSSimpleList<ExplodedLimb*>::~BSSimpleList();  // callee at 0x7e99a0, declared only

// An object the explosion reaches, with the limbs it blows off.
struct ExplosionTarget
{
    ~ExplosionTarget() { limbs.RemoveAll(nullptr, nullptr); }

    std::uint32_t               handle;    // 00
    float                       distance;  // 04
    BSSimpleList<ExplodedLimb*> limbs;     // 08
};
static_assert(sizeof(ExplosionTarget) == 0x18, "ExplosionTarget size");

template <>
void BSSimpleList<ExplosionTarget*>::RemoveAll(DestroyFn a_delete, void* a_data);  // callee at 0x7e9fd0, declared only

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    void Revert(BGSLoadFormBuffer* a_loadGameBuffer);  // callee at 0x2e1430, declared only

    TESForm*     objectReference;  // 40
    std::uint8_t unk48[0x58];      // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Explosion : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kExplosionContext = 0x60;

    void Revert(BGSLoadFormBuffer* a_loadGameBuffer);

    std::uint64_t                  unkA0;               // 0A0
    std::uint8_t                   unkA8[0x14];         // 0A8
    float                          damageMult;          // 0BC
    NiPointer<NiRefObject>         unkC0;               // 0C0
    BSSimpleList<ExplosionTarget*> targetList;          // 0C8
    std::uint8_t                   unkD8[0x18];         // 0D8
    NiPointer<NiRefObject>         unkF0;               // 0F0
    std::uint8_t                   unkF8[0x10];         // 0F8
    BSTSmartPointer<ActorCause>    actorCause;          // 108
    void*                          caster;              // 110
    std::uint8_t                   unk118[0x0C];        // 118
    NiPoint3                       closestPoint;        // 124
    NiPoint3                       closestPointNormal;  // 130
    std::uint8_t                   unk13C[0x08];        // 13C
    std::uint32_t                  flags;               // 144
};
static_assert(offsetof(Explosion, damageMult) == 0xBC, "Explosion::damageMult offset");
static_assert(offsetof(Explosion, targetList) == 0xC8, "Explosion::targetList offset");
static_assert(offsetof(Explosion, actorCause) == 0x108, "Explosion::actorCause offset");
static_assert(offsetof(Explosion, closestPoint) == 0x124, "Explosion::closestPoint offset");
static_assert(offsetof(Explosion, flags) == 0x144, "Explosion::flags offset");
