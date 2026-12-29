// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, IMovementParameters: EXE_RTTI
// CombatPathingRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath::GetRequest, CombatPathingRequest::defaultParameters, CombatPath::actor, IMovementParameters::GetMaxSpeed, IMovementParameters::GetAcceleration, IMovementParameters::GetDeceleration, IMovementParameters::GetAngleAcceleration, IMovementParameters::GetRotationSpeedMult, IMovementParameters::GetType: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// BSTSmartPointer, BSTSmartPointer::_ptr, BSIntrusiveRefCounted, ActorState, ActorValueOwner, MagicTarget, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the sizes and bases used here are declared
// CombatPath::Slot01, CombatPath::Slot02, CombatPath::Slot03, CombatPath::Slot04, CombatPath::unk08, CombatPathingRequest::unk010, BSTSmartPointer::Attach, IMovementParameters::unk0C, TESForm::unk08, TESObjectREFR::unk30, MagicTarget::unk08, ActorState::unk08, ActorRefPtr: GUESS(low)
// RACE_DATA::accelerate, RACE_DATA::decelerate, RACE_DATA::angleAccelerate: CRASHLOGGER_PDB(59818@2026.10.24)
// RACE_DATA, TESRace, TESRace::data, Actor::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets from the pinned image listing
// RACE_DATA::unk00, RACE_DATA::unk40, TESRace::unk20, Actor::unkD0, Actor::Function6a65b0, a_parameters: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_f4.cpp:185
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:70
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_6_f4.cpp:228
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140837c90.cpp:120
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:61 and the last five sibling sources above, for BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::operator=, BSTSmartPointer::Release (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

template <class T>
class BSTSmartPointer;
class IMovementParameters;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The numbers of a race record. Partial view, with the three rates that are read.
struct RACE_DATA
{
    std::uint8_t unk00[0x38];      // 00
    float        accelerate;       // 38
    float        decelerate;       // 3C
    std::uint8_t unk40[0x34];      // 40
    float        angleAccelerate;  // 74
};
static_assert(offsetof(RACE_DATA, accelerate) == 0x38, "RACE_DATA::accelerate offset");
static_assert(offsetof(RACE_DATA, angleAccelerate) == 0x74, "RACE_DATA::angleAccelerate offset");

class TESRace : public TESForm
{
public:
    std::uint8_t unk20[0xC8];  // 20
    RACE_DATA    data;         // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    float DenormalizeSpeed(float a_speed) const;  // callee at 0x11d6ac0, declared only

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    float GetNormalizedAcceleration() const;       // callee at 0x6861a0, declared only
    float GetNormalizedDeceleration() const;       // callee at 0x6861e0, declared only
    float GetNormalizedAngleAcceleration() const;  // callee at 0x686220, declared only
    bool  GetWantSprinting() const;                // callee at 0x6aec50, declared only

    // Makes the movement parameters that belong to the rates of the race.
    void Function6a65b0(BSTSmartPointer<IMovementParameters>& a_parameters) const;  // compared: 0x6a65b0

    std::uint8_t unkD0[0x128];  // 0D0
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class IMovementParameters
{
public:
    IMovementParameters() : refCount(0) {}
    virtual ~IMovementParameters();                                 // 00
    virtual float         GetMaxSpeed() const;                      // 01
    virtual float         GetAcceleration() const;                  // 02
    virtual float         GetDeceleration() const;                  // 03
    virtual float         GetAngleAcceleration() const;             // 04
    virtual void          GetRotationSpeedMult(float& a_mult) const;  // 05
    virtual std::uint32_t GetType() const;                          // 06

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr) { Attach(); }
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { Attach(); }

    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : _ptr(a_rhs.get())
    {
        Attach();
    }

    ~BSTSmartPointer() { Release(_ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs) { return *this = a_rhs._ptr; }

    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs->refCount));  // the count is shared between threads
            }
            _ptr = a_rhs;
            Release(old);
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    void Attach()
    {
        if (_ptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&_ptr->refCount));  // the count is shared between threads
        }
    }

    static void Release(T* a_ptr)
    {
        // the count is shared between threads
        if (a_ptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_ptr->refCount)) == 0) {
            delete a_ptr;
        }
    }

    T* _ptr;  // 00
};

class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();  // 00

    std::uint32_t                        refCount;           // 008
    std::uint8_t                         unk00C[0xEC];       // 00C
    BSTSmartPointer<IMovementParameters> defaultParameters;  // 0F8
};
static_assert(offsetof(CombatPathingRequest, defaultParameters) == 0xF8, "CombatPathingRequest::defaultParameters offset");

class CombatPath
{
public:
    enum SPEED : std::int32_t
    {
        kWalk = 0,
        kRun = 3
    };

    virtual ~CombatPath();                              // 00
    virtual void                  Slot01();             // 01
    virtual void                  Slot02();             // 02
    virtual void                  Slot03();             // 03
    virtual void                  Slot04();             // 04
    virtual CombatPathingRequest* GetRequest() const;  // 05

    void  SetNormalizedSpeed(float a_speed);                            // compared: 0x8d96b0
    void  GetSpeedName(char* a_speedName, std::uint32_t a_length) const;  // at 0x8d9f10, declared only
    float CalculateSpeed(SPEED a_speed) const;

    std::uint64_t unk08;  // 08
    ActorHandle   actor;  // 10
};
static_assert(offsetof(CombatPath, actor) == 0x10, "CombatPath::actor offset");
