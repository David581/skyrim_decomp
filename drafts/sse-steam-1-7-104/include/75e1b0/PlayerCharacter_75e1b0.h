// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, Actor, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// Actor::IsOnFlyingMount, Actor::GetMount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, DecRefCount, DeleteThis, ActorState1, flyState, actorState1, IsFlying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::MountedViewMode75e1b0, kAirborneMode, FlyState75e1b0, kGrounded, kSettled, refCount, viewMode, mount, pointee, held, lowBits, highBits, gap08, gap30: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer destructor resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer destructor resemblance only; file not opened)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t gap08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the low ten bits count the references
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // 0x08: changed only with locked adds, so it is an interlocked counter
    volatile long refCount;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : pointee(nullptr) {}

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    explicit operator bool() const { return pointee != nullptr; }
    T* operator->() const { return pointee; }

    T* pointee;
};

enum class FlyState75e1b0 : std::uint32_t
{
    kGrounded = 0,
    kSettled = 5
};

struct ActorState1
{
    std::uint32_t lowBits : 18;
    FlyState75e1b0 flyState : 3;
    std::uint32_t highBits : 11;
};

class Actor : public TESObjectREFR
{
public:
    bool IsOnFlyingMount();
    bool GetMount(NiPointer<Actor>& held);

    bool IsFlying() const
    {
        const FlyState75e1b0 state = actorState1.flyState;
        return state != FlyState75e1b0::kGrounded && state != FlyState75e1b0::kSettled;
    }

    std::uint8_t gap30[0xC8 - 0x30];
    // 0xC8
    ActorState1 actorState1;
};

class PlayerCharacter : public Actor
{
public:
    // view mode used when riding a mount that is in the air
    static constexpr std::uint32_t kAirborneMode = 2;

    // While riding a flying mount that is airborne, low view modes become the airborne one.
    std::uint32_t MountedViewMode75e1b0(std::uint32_t viewMode);
};
