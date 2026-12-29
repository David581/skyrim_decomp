// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgentAnimationDriven, MovementTweenerAgent: EXE_RTTI; MovementTweenerAgent is the merged partial view in skyrim/ai/movement/MovementTweenerAgent_1232e30.h
// IMovementState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the agent's movement state, only the slots up to the one used here
// IMovementState::GetFormID: GUESS(low); NG leaves slot 1 unnamed, its result is used as a form id
// TESForm, TESForm::LookupByID, TESForm::formType, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, TESObjectREFR, Actor, ActorHandle, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the compared functions use are declared
// Actor::GetHandle_687400, Actor::SetFlag46D_6aded0, kActorCharacter, kReferenceCountMask, refCount, unk08, unk1B, unk0C: GUESS(low)
// MovementTweenerAgentAnimationDriven::Slot06_7aab80, state, formID, unk28, actorHandle, unk34, kNoActor, kActorFound: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ef0000_e_o2.cpp:26 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41 resembles ActorHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "skyrim/ai/movement/MovementTweenerAgent_1232e30.h"

// The state an agent moves by; its owner is known only by form id.
class IMovementState
{
public:
    virtual ~IMovementState();              // 00
    virtual std::uint32_t GetFormID() = 0;  // 01
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // The count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    void DecRefCount()
    {
        constexpr long kReferenceCountMask = 0x3FF;
        // The count is shared across threads; the upper bits hold the handle index.
        if ((_InterlockedDecrement(&refCount) & kReferenceCountMask) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

struct ActorHandle
{
    ActorHandle() : value(0) {}
    ActorHandle(const ActorHandle& a_other) : value(a_other.value) {}
    ActorHandle& operator=(const ActorHandle& a_other)
    {
        value = a_other.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

class Actor : public TESObjectREFR
{
public:
    ActorHandle GetHandle_687400();     // callee at 0x687400
    void SetFlag46D_6aded0(bool a_set);  // callee at 0x6aded0: stores its argument at 0x46D of the high process data
};

// Holds a reference for as long as it lives.
template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

constexpr std::uint8_t kActorCharacter = 0x3E;

class MovementTweenerAgentAnimationDriven : public MovementTweenerAgent
{
public:
    ~MovementTweenerAgentAnimationDriven() override;

    void Slot06_7aab80();  // compared: 0x7aab80, slot 6 of the class's table

    enum State : std::uint32_t
    {
        kNoActor = 0,
        kActorFound = 1
    };

    State         state;        // 20
    std::uint32_t formID;       // 24
    void*         unk28;        // 28
    ActorHandle   actorHandle;  // 30
    std::uint32_t unk34;        // 34
};
static_assert(offsetof(MovementTweenerAgentAnimationDriven, state) == 0x20, "MovementTweenerAgentAnimationDriven::state offset");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, actorHandle) == 0x30, "MovementTweenerAgentAnimationDriven::actorHandle offset");
static_assert(sizeof(MovementTweenerAgentAnimationDriven) == 0x38, "MovementTweenerAgentAnimationDriven size");
