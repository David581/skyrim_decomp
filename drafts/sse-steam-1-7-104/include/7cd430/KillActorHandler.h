// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names, and project declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with declarations from the labelled sources.
// Adapted bodies: NiPointer::get and IHandlerFunctor::~IHandlerFunctor, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:150 and include/RE/I/IHandlerFunctor.h:16, MIT. BSUntypedPointerHandle::value and BSPointerHandle::native_handle, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:68 and :162, MIT. NiPointer::~NiPointer and BSHandleRefObject::DecRefCount, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 and :185 and src/RE/B/BSHandleRefObject.cpp:12, MIT. BSUntypedPointerHandle::BSUntypedPointerHandle, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:44, MIT. NiPointer::NiPointer, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:14 and :191, MIT. BSPointerHandle::operator!=, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:171, MIT. TESForm::GetFormType, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:289, MIT. BSTArrayBase::size and BSTArray::operator[], treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:40 and :468, MIT. The array base constructor, array destructor and smart-pointer constructor are original.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27563 (TESForm::GetFormType resembles it; the upstream body was not consulted; CC0-1.0.)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; the upstream body was not consulted; CC0-1.0.)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it; the upstream body was not consulted; CC0-1.0.)
// IHandlerFunctor::executeHandler: SYMBOLS(tesv-2013-map)
// Actor, ActorState, MagicTarget, ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, IHandlerFunctor, IHandlerFunctor::~IHandlerFunctor, AnimHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, location, data, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorState1, meleeAttackState, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::ActorState1: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::~ActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IHandlerFunctor::unk0C, TESForm::unk08, TESObjectREFR::unk30, TESObjectREFR::unk60: GUESS(low)
// ActorState::ActorState1::unk00: GUESS(low)
// BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::~MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::get, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSUntypedPointerHandle, FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ATTACK_STATE_ENUM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// weaponState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::native_handle, BSUntypedPointerHandle::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_handler, a_parameter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::SpellDispelData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// postUpdateDispelList, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk11: GUESS(low)
// BaseFormComponent::~BaseFormComponent, IMovementInterface::~IMovementInterface, BSUntypedPointerHandle::~BSUntypedPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Handler, Parameter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsDeferredKill, Actor::EndDeferredKill: SYMBOLS(tesv-2013-map)
// NiRefObject, BSHandleRefObject, SIT_SLEEP_STATE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSUntypedPointerHandle::BSUntypedPointerHandle, BSPointerHandle::operator!=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, BSHandleRefObject::~BSHandleRefObject, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, TESForm::GetFormType, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, a_lhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Kill_impl2: CRASHLOGGER_PDB(59818@2026.10.24)
// a_attacker, a_damage, a_sendEvent, a_ragdollInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, ActorState::ActorState1::unk12, ActorState::ActorState2::unk00, ActorState::ActorState2::unk08: GUESS(low)
// Actor::EndDeferredKill::a_arg1: GUESS(low)
// ActorState::ActorState2, WEAPON_STATE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, BSTArrayBase, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCharacter, ScrapHeap, _allocator, _data, _capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _size, Allocator, T, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::operator[], BSTArray::~BSTArray, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSynchronizedAnimationManager: STANDIN SYMBOLS(tesv-2013-map)
// BGSSynchronizedAnimationManager::FindSceneCharacters, KillActorHandler, KillActorHandler::~KillActorHandler, KillActorHandler::executeHandler: SYMBOLS(tesv-2013-map)
// BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::~BSTArrayBase: SYMBOLS(tesv-2013-map)
// BGSSynchronizedAnimationManager::FindSceneCharacters::a_arg1, BGSSynchronizedAnimationManager::FindSceneCharacters::a_arg2: GUESS(low)
// BGSSynchronizedAnimationManager::singleton, a_actor, a_tag: GUESS(low)
// BSPointerHandleSmartPointer, BSPointerHandleSmartPointer::BSPointerHandleSmartPointer: SYMBOLS(tesv-2013-map)
// HandleManager: SYMBOLS(tesv-2013-map)
// BSPointerHandleManagerInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleManagerInterface::value_type, BSPointerHandleManagerInterface::GetSmartPointer, a_smartPointerOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer::unk00: GUESS(low)
// Manager, a_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/BSFixedString.h"
#include "../../../../reconstruction/bscore/Unlockce0970.h"

class TESObjectREFR;
class TESBoundObject;

class BSUntypedPointerHandle
{
public:
    BSUntypedPointerHandle(const BSUntypedPointerHandle& a_rhs) noexcept : _handle(a_rhs._handle)
    {
    }

    ~BSUntypedPointerHandle() noexcept = default;

    std::uint32_t value() const noexcept
    {
        return _handle;
    }

private:
    std::uint32_t _handle;
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t native_handle() const noexcept
    {
        return _handle.value();
    }

    // Compares handle identities.
    friend bool operator!=(const BSPointerHandle& a_lhs, const BSPointerHandle& a_rhs) noexcept
    {
        return a_lhs.native_handle() != a_rhs.native_handle();
    }

private:
    BSUntypedPointerHandle _handle;
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference; // 00
    NiPoint3 angle;             // 08
    NiPoint3 location;          // 14
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm : public BaseFormComponent
{
public:
    // Reads the form tag.
    FormType GetFormType() const noexcept
    {
        return formType;
    }

private:
    std::uint8_t unk08[0x12];
    FormType formType;    // 1A
    std::uint8_t unk1B[5]; // 1B
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

protected:
    // Win64 long has the same width as the unsigned count and matches the interlocked API.
    long _refCount;
};

class BSHandleRefObject : public NiRefObject
{
public:
    ~BSHandleRefObject() override;

    enum
    {
        kRefCountMask = 0x3FF
    };

    // Releases a reference while preserving the handle bits.
    void DecRefCount();
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle GetHandle();

    std::uint8_t unk30[0x10]; // 30
    OBJ_REFR data;            // 40

private:
    std::uint8_t unk60[0x40];  // 60
};

enum class WEAPON_STATE : std::uint32_t;

enum class ATTACK_STATE_ENUM : std::uint32_t;

enum class SIT_SLEEP_STATE : std::uint32_t;

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

// This partial view retains only the vtable-bearing movement base.
class ActorState : public IMovementInterface
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 14;                 // bits 0-13
        SIT_SLEEP_STATE sitSleepState : 4;        // bits 14-17
        std::uint32_t unk12 : 10;                 // bits 18-27
        ATTACK_STATE_ENUM meleeAttackState : 4;   // bits 28-31
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 5;  // bits 0-4
        WEAPON_STATE weaponState : 3;// bits 5-7
        std::uint32_t unk08 : 24; // bits 8-31
    };

    ActorState1 actorState1; // 08
    ActorState2 actorState2; // 0C
};

class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();

    SpellDispelData* postUpdateDispelList; // 08
    std::uint8_t flags;                   // 10
    std::uint8_t unk11[7];                // 11
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool IsDeferredKill();
    // The pinned image passes a bool to EndDeferredKill, unlike the 2013 declaration.
    void EndDeferredKill(bool a_arg1);
    // Uses the CrashLogger PDB name for the direct callee, not the virtual KillImpl slot.
    // The parameter types and names follow CommonLibSSE-NG's KillImpl signature.
    void Kill_impl2(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);
};

template <class T>
class NiPointer
{
public:
    // Starts with no owned reference.
    constexpr NiPointer() noexcept = default;

    // Releases the owned reference.
    ~NiPointer()
    {
        if (_ptr)
        {
            _ptr->DecRefCount();
        }
    }

    // Returns the held pointer without changing ownership.
    T* get() const noexcept
    {
        return _ptr;
    }

private:
    T* _ptr{ nullptr };
};

struct BSIntrusiveRefCounted
{
protected:
    mutable std::uint32_t _refCount; // 00
};

template <class Handler, class Parameter>
class IHandlerFunctor : public BSIntrusiveRefCounted
{
public:
    virtual ~IHandlerFunctor() = default;

protected:
    // The base member follows the spelling of the derived overrides in the 2013 map.
    virtual bool executeHandler(Handler& a_handler, const Parameter& a_parameter) = 0;

private:
    std::uint32_t unk0C;
};

using AnimHandler = IHandlerFunctor<Actor, BSFixedString>;

// Releases one counted reference without changing the handle bits.
inline void BSHandleRefObject::DecRefCount()
{
    // Atomically updates the reference count shared by handle owners.
    if ((_InterlockedDecrement(&_refCount) & kRefCountMask) == 0)
    {
        DeleteThis();
    }
}

static_assert(sizeof(AnimHandler) == 0x10, "AnimHandler size");

class HandleManager;

template <class T, class Manager = HandleManager>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);
};

template <class Manager>
class BSPointerHandleSmartPointer
{
public:
    // Resolves a mutable handle into a reference owned for this object's lifetime.
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, unk00);
    }

    NiPointer<typename Manager::value_type> unk00;
};

class ScrapHeap;

class BSScrapArrayAllocator
{
public:
    void Deallocate();

protected:
    ScrapHeap* _allocator = nullptr;
    void* _data = nullptr;
    std::uint32_t _capacity = 0;
};

class BSTArrayBase
{
public:
    // Calls the out-of-line base constructor under its existing project name.
    // CrashLogger calls that entry Zero4Bytes.
    BSTArrayBase()
    {
        Unlockce0970::Functionce0970(&_size);
    }
    // The 2013 map names the destructor; the local binding is a guess.
    ~BSTArrayBase();

    // Returns the number of array entries.
    std::uint32_t size() const noexcept
    {
        return _size;
    }

protected:
    std::uint32_t _size;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Frees the allocator storage before destroying the array base.
    ~BSTArray()
    {
        if (this->_data)
        {
            this->Deallocate();
            _size = 0;
        }
    }

    // Accesses an entry in the allocator's storage.
    T& operator[](std::uint32_t a_pos) noexcept
    {
        return static_cast<T*>(this->_data)[a_pos];
    }
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

class BGSSynchronizedAnimationManager
{
public:
    // This call uses scrap-backed storage rather than the heap-allocator array in the 2013 map.
    bool FindSceneCharacters(ObjectRefHandle a_arg1, BSScrapArray<ObjectRefHandle>& a_arg2) const;

    static BGSSynchronizedAnimationManager* singleton;
};

class KillActorHandler : public AnimHandler
{
public:
    ~KillActorHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(KillActorHandler) == 0x10, "KillActorHandler size");
