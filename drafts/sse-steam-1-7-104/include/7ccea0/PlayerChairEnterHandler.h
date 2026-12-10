// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names, and project declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with declarations from the labelled sources.
// Adapted bodies: NiPointer::get and IHandlerFunctor::~IHandlerFunctor, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:150 and include/RE/I/IHandlerFunctor.h:16, MIT. BSUntypedPointerHandle::value and BSPointerHandle::native_handle, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:68 and :162, MIT. PlayerCamera::GetSingleton, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PlayerCamera.cpp:5, MIT. ActorState::GetSitSleepState, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/A/ActorState.h:159, MIT. NiPointer::~NiPointer and BSHandleRefObject::DecRefCount, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 and :185 and src/RE/B/BSHandleRefObject.cpp:12, MIT. BSUntypedPointerHandle::BSUntypedPointerHandle and BSPointerHandle::operator bool, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:44 and :164, MIT. NiPointer::NiPointer, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:14 and :191, MIT. BSPointerHandle::BSPointerHandle, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:120, MIT.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; the upstream body was not consulted; CC0-1.0.)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it; the upstream body was not consulted; CC0-1.0.)
// IHandlerFunctor::executeHandler: SYMBOLS(tesv-2013-map)
// Actor, ActorState, IMovementState, MagicTarget, ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, IHandlerFunctor, IHandlerFunctor::~IHandlerFunctor, AnimHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::currentProcess, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::ActorState1, ActorState::ActorState2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::~ActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IHandlerFunctor::unk0C, TESForm::unk08, TESObjectREFR::unk30, TESObjectREFR::unk60, TESForm::unk1B, Actor::unkD0: GUESS(low)
// ActorState::ActorState1::unk00: GUESS(low)
// BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::~MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::get, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSUntypedPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess: STANDIN SYMBOLS(tesv-2013-map)
// BSPointerHandle::native_handle, BSUntypedPointerHandle::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::BSPointerHandle, _handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_01, IMovementState::Unk_02, IMovementState::Unk_03, IMovementState::Unk_04, IMovementState::DoGetMovementSpeed, IMovementState::DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_07, IMovementState::Unk_08, IMovementState::DoGetMovementRotation, IMovementState::Unk_0A, IMovementState::Unk_0B, IMovementState::Unk_0C, IMovementState::Unk_0D, IMovementState::Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_0F, IMovementState::Unk_10, IMovementState::Unk_11, IMovementState::Unk_12, IMovementState::Unk_13: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::singleton: GUESS(low)
// a_handler, a_parameter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_actor, a_tag: GUESS(low)
// MagicTarget::SpellDispelData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// postUpdateDispelList, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk11: GUESS(low)
// BaseFormComponent::~BaseFormComponent, IMovementInterface::~IMovementInterface, BSUntypedPointerHandle::~BSUntypedPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Handler, Parameter, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_enable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::SetSitSleepState, Actor::GetProcessLevel: SYMBOLS(tesv-2013-map)
// AIProcess::SetSitSleepState, AIProcess::GetFurnitureMarkerID, ControlMap::SaveUserEventFilter, ControlMap::SetUserEventEnabled: SYMBOLS(tesv-2013-map)
// SitSleepIdleHandlerHelper, SitSleepIdleHandlerHelper::SetActorSitSleepState: SYMBOLS(tesv-2013-map)
// NiRefObject, BSHandleRefObject, SIT_SLEEP_STATE, PROCESS_TYPE, ControlMap, UserEvents::USER_EVENT_FLAG: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager: SYMBOLS(tesv-2013-map)
// BSPointerHandleManagerInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSUntypedPointerHandle::BSUntypedPointerHandle, BSPointerHandle::operator bool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::GetSitSleepState, sitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kWantToStand, PROCESS_TYPE::kMiddleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetOccupiedFurniture, UserEvents::USER_EVENT_FLAG::kFighting, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, BSHandleRefObject::~BSHandleRefObject, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, BSPointerHandleManagerInterface::GetSmartPointer, a_smartPointerOut, Manager, a_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::ActorState1::unk12, ActorState::ActorState2::unk00, ActorState::ActorState2::unk08, Actor::Function6d39c0, PlayerCamera::Function8f9710: GUESS(low)
// g_controlMap31a5690, kNullHandle, kNoMarker, Function992200: GUESS(low)
// handled, process: GUESS(low)
// AIProcess::SetSitSleepState::a_arg1, AIProcess::SetSitSleepState::a_arg2, AIProcess::SetSitSleepState::a_arg3, AIProcess::SetSitSleepState::a_arg4: GUESS(low)
// ActorState::SetSitSleepState::a_arg1, SitSleepIdleHandlerHelper::SetActorSitSleepState::a_arg2: GUESS(low)
// SitSleepIdleHandlerHelper::SetActorSitSleepState::a_arg3, PlayerCamera::Function8f9710::a_arg1: GUESS(low)
// ControlMap::SetUserEventEnabled::a_arg3: GUESS(low)
// PlayerChairEnterHandler, PlayerChairEnterHandler::~PlayerChairEnterHandler, PlayerChairEnterHandler::executeHandler: SYMBOLS(tesv-2013-map)
// NiPointer::NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UserEvents: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WEAPON_STATE, ATTACK_STATE_ENUM, FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// weaponState, meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, location, data, x, y, z, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/BSFixedString.h"

class AIProcess;
class TESObjectREFR;
class TESBoundObject;

enum class FormType : std::uint8_t;

class BSUntypedPointerHandle
{
public:
    // Wraps an existing handle value.
    explicit BSUntypedPointerHandle(std::uint32_t a_handle) noexcept : _handle(a_handle)
    {
    }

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
    // Wraps an existing untyped handle.
    explicit BSPointerHandle(const BSUntypedPointerHandle& a_handle) noexcept : _handle(a_handle)
    {
    }

    std::uint32_t native_handle() const noexcept
    {
        return _handle.value();
    }

    // Reports whether a handle is set.
    explicit operator bool() const noexcept
    {
        return native_handle() != 0;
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

class TESForm : public BaseFormComponent
{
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
    std::uint8_t unk30[0x10]; // 30
    OBJ_REFR data;            // 40

private:
    std::uint8_t unk60[0x40];  // 60
};

enum class WEAPON_STATE : std::uint32_t;

enum class ATTACK_STATE_ENUM : std::uint32_t;

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSitting = 3,
    kWantToStand = 4
};

enum class PROCESS_TYPE
{
    kMiddleHigh = 1
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

struct IMovementState : public IMovementInterface
{
    virtual void Unk_01(void) = 0;
    virtual void Unk_02(void) = 0;
    virtual void Unk_03(void) = 0;
    virtual void Unk_04(void) = 0;
    virtual float DoGetMovementSpeed() = 0;
    virtual float DoGetRotationSpeed() = 0;
    virtual void Unk_07(void) = 0;
    virtual void Unk_08(void) = 0;
    virtual void DoGetMovementRotation(NiPoint3& a_rotation) = 0;
    virtual void Unk_0A(void) = 0;
    virtual void Unk_0B(void) = 0;
    virtual void Unk_0C(void) = 0;
    virtual void Unk_0D(void) = 0;
    virtual void Unk_0E(void) = 0;
    virtual void Unk_0F(void) = 0;
    virtual void Unk_10(void) = 0;
    virtual void Unk_11(void) = 0;
    virtual void Unk_12(void) = 0;
    virtual void Unk_13(void) = 0;
};

class ActorState : public IMovementState
{
public:
    virtual bool SetSitSleepState(SIT_SLEEP_STATE a_arg1);

    // Reads the current furniture state.
    SIT_SLEEP_STATE GetSitSleepState() const noexcept
    {
        return actorState1.sitSleepState;
    }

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
    PROCESS_TYPE GetProcessLevel() const;
    ObjectRefHandle Function6d39c0() const;
    std::uint8_t unkD0[0x28];      // D0
    AIProcess* currentProcess; // F8
};

class PlayerCamera
{
public:
    static PlayerCamera* GetSingleton();
    void Function8f9710(bool a_arg1);

    static PlayerCamera* singleton;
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

// Returns the current camera singleton.
inline PlayerCamera* PlayerCamera::GetSingleton()
{
    return singleton;
}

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

class AIProcess
{
public:
    ObjectRefHandle GetOccupiedFurniture() const;
    std::uint32_t GetFurnitureMarkerID() const;
    void SetSitSleepState(Actor* a_arg1, SIT_SLEEP_STATE a_arg2, ObjectRefHandle a_arg3, std::uint32_t a_arg4);
};

class UserEvents
{
public:
    enum class USER_EVENT_FLAG : int
    {
        kFighting = 1 << 6
    };
};

class ControlMap
{
public:
    // The map names these methods SaveUserEventFilter and SetUserEventEnabled.
    // CrashLogger and CommonLibSSE-NG use StoreControls and ToggleControls.
    void SaveUserEventFilter();
    // The flag parameter uses the NG enum rather than the map's plain integer.
    void SetUserEventEnabled(UserEvents::USER_EVENT_FLAG a_flags, bool a_enable, bool a_arg3);
};

extern ControlMap* g_controlMap31a5690;
extern std::uint32_t kNullHandle;

namespace SitSleepIdleHandlerHelper
{
    // Changes the sit or sleep state through the actor's current process when available.
    inline bool SetActorSitSleepState(Actor& a_actor, const SIT_SLEEP_STATE& a_arg2, bool a_arg3)
    {
        constexpr std::uint32_t kNoMarker = static_cast<std::uint32_t>(-1);
        bool handled = true;
        AIProcess* process = a_actor.currentProcess;
        if (process && a_actor.GetProcessLevel() <= PROCESS_TYPE::kMiddleHigh)
        {
            if (a_arg3)
            {
                process->SetSitSleepState(&a_actor, a_arg2, a_actor.Function6d39c0(),
                    process->GetOccupiedFurniture() ? process->GetFurnitureMarkerID() : kNoMarker);
            }
            else
            {
                process->SetSitSleepState(&a_actor, a_arg2, ObjectRefHandle{ BSUntypedPointerHandle(kNullHandle) }, kNoMarker);
            }
        }
        else
        {
            handled = a_actor.SetSitSleepState(a_arg2);
        }
        return handled;
    }
}

class HandleManager;

template <class T, class Manager = HandleManager>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);
};

void Function992200(TESObjectREFR*);

static_assert(sizeof(AnimHandler) == 0x10, "AnimHandler size");
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor state flags offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor currentProcess offset");

class PlayerChairEnterHandler : public AnimHandler
{
public:
    ~PlayerChairEnterHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(PlayerChairEnterHandler) == 0x10, "PlayerChairEnterHandler size");
