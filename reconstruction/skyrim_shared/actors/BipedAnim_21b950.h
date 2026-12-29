// Source exposure: mixed (sibling symbol map; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, BipedAnim::objects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); objects at 0x10 and actorRef at 0x2770 as in RE/B/BipedAnim.h, item at 0x0 of a 0x78-byte slot
// BipedAnim::GetShieldObject: SYMBOLS(tesv-2013-map)
// Actor, Actor::GetShieldObjectSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// kBipedSlotCount: GUESS(low); the merged unit skyrim_shared/actors/BipedAnim_217d30.h uses the same name for the 42 slots
// BipedAnim::unk00, BipedAnim::unk13C0, BipedAnim::unk2774, BIPOBJECT::slotRest08, TESForm::unk08, TESForm::unk1B, kArmorFormType, a_actor: GUESS(low)
// BipedAnim::Function21de50, TESNPC::Function3c3ec0, TESObjectREFR::unk30, TESObjectREFR::baseForm, kNpcFormType, a_out, a_slot: GUESS(low)
// TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged TESNPC_3c8410.h brings a second NiPointer
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the size and the form type byte are declared
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases and the base form are declared
// ActorRefPtr, RefPtr17ebe0, RefPtr: STANDIN GUESS(low); local names for the shared smart pointer
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    TESForm*     baseForm;     // 40
};
static_assert(offsetof(TESObjectREFR, baseForm) == 0x40, "TESObjectREFR::baseForm offset");

class NiRefObject;

class TESNPC : public TESForm
{
public:
    void Function3c3ec0(NiPointer<NiRefObject>& a_out);  // callee at 0x3c3ec0
};

class Actor : public TESObjectREFR
{
public:
    // Index of the biped slot that holds the shield, or -1.
    std::int32_t GetShieldObjectSlot();
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

constexpr std::uint8_t kArmorFormType = 0x1A;
constexpr std::uint8_t kNpcFormType = 0x2B;

struct BIPOBJECT
{
    TESForm*     item;         // 00
    std::uint8_t slotRest08[0x70];  // 08
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::uint32_t kBipedSlotCount = 42;

class BipedAnim
{
public:
    BIPOBJECT* GetShieldObject();                    // compared: 0x21b950
    void       Function21de50(std::uint32_t a_slot);  // compared: 0x21de50

    std::uint8_t    unk00[0x10];                // 0000
    BIPOBJECT       objects[kBipedSlotCount];   // 0010
    std::uint8_t    unk13C0[0x13B0];            // 13C0
    ObjectRefHandle actorRef;                   // 2770
    std::uint32_t   unk2774;                    // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
