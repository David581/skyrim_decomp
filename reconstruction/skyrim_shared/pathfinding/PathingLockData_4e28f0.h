// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingLockData, BSPathingStreamWrite: EXE_RTTI; the compared function is slot 04 of the PathingLockData vftable (CombatSearchLockData shares it)
// PathingLockData::SaveGame, PathingLockData::Slot00 to PathingLockData::Slot03, PathingLockData::unk08, PathingLockData::actor, PathingLockData::unk14, PathingLockData::unk40, BSPathingStreamWrite::Slot00 to BSPathingStreamWrite::Slot09, BSPathingStreamWrite::WriteBool, BSPathingStreamWrite::WriteUInt32, a_stream, a_value: GUESS(low); the slot 05 load reads the same fields back in the same order
// IMovementState::GetFormID: GUESS(low); slot 01 of the IMovementState part of Actor (Actor::Function6b5770 in the merged unit skyrim_shared/actors/Actor_674b70.h) returns the form ID
// Actor, ActorHandle, MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of RE/A/Actor.h at their post-1.6.629 offsets, only the sizes are declared
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the sizes are declared
// TESForm::unk08, TESObjectREFR::unk30, MagicTarget::unk08: GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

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

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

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

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
public:
    virtual std::uint32_t GetFormID() const;  // 01
};

class ActorState : public IMovementState
{
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Writes pathing data.
class BSPathingStreamWrite
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Slot06() = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool WriteBool(bool a_value) = 0;                   // 0A
    virtual bool WriteUInt32(std::uint32_t a_value) = 0;        // 0B
};

class PathingLockData
{
public:
    virtual ~PathingLockData();                                // 00
    virtual void Slot01();                                     // 01
    virtual void Slot02();                                     // 02
    virtual void Slot03();                                     // 03
    virtual void SaveGame(BSPathingStreamWrite* a_stream);     // 04

    std::uint8_t unk08[0x08];  // 08
    ActorHandle  actor;        // 10
    std::uint8_t unk14[0x2C];  // 14
    bool         unk40;        // 40
};
static_assert(offsetof(PathingLockData, actor) == 0x10, "PathingLockData::actor offset");
static_assert(offsetof(PathingLockData, unk40) == 0x40, "PathingLockData::unk40 offset");
