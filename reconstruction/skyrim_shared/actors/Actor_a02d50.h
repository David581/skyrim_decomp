// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::SetVehicle: CRASHLOGGER_PDB(59818@2026.10.24); there papyrus__Actor::SetVehicle_14094D140, the same name without a namespace and with the address of another build
// ExtraDataList::SetHorseHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESForm: EXE_RTTI STANDIN; partial views
// BaseExtraList, data, presence, PresenceBitfield, ExtraDataList, _extraData, _lock, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); laid out as in the merged bsscript/Actor_6c5220.h
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// TESObjectREFR::extraList, TESObjectREFR::CreateRefHandle, TESForm::formType, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VM, ObjectRefHandle: GUESS(low) STANDIN
// TESObjectREFR::AsActor, Actor::Function6abc00, ObjectRefHandle::handle, g_invalidHandle219e55c, unk00, unk1B, unk20, a_vm, a_stackId, a_self, a_vehicle, a_handle, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

class VM;

class Actor;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// A number that stands for a placed object.
struct ObjectRefHandle
{
    ObjectRefHandle() = default;
    ObjectRefHandle(const ObjectRefHandle& a_other) : handle(a_other.handle) {}

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

class BSExtraData;

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What an object has beyond its base object.
class ExtraDataList
{
public:
    void SetHorseHandleId(ObjectRefHandle a_handle);  // callee at 0x172010

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: the virtual functions are left out.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the other bases are left out.
class TESObjectREFR : public TESForm
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    // This reference as an actor, nothing when it is something else.
    Actor* AsActor();

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    void Function6abc00(ObjectRefHandle a_handle);  // callee at 0x6abc00
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c; the handle that names nothing

namespace papyrus
{
    class Actor
    {
    public:
        static void SetVehicle(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESObjectREFR* a_vehicle);  // compared: 0xa02d50
    };
}
