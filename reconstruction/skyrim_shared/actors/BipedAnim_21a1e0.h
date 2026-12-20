// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, BipedAnim::objects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::weaponManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); objects at 0x10 and actorRef at 0x2770 as in RE/B/BipedAnim.h, weaponManager at 0x60 of a 0x78-byte slot
// kBipedSlotCount: GUESS(low); the merged unit skyrim_shared/actors/BipedAnim_217d30.h uses the same name for the 42 slots
// BipedAnim::Function21a1e0, BipedAnim::Function21e080, BipedAnim::unk00, BipedAnim::unk13C0, BipedAnim::unk2774, BIPOBJECT::unk00, BIPOBJECT::unk68, a_slot, a_actor: GUESS(low)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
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

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct BIPOBJECT
{
    std::uint8_t unk00[0x60];     // 00
    void*        weaponManager;  // 60
    std::uint8_t unk68[0x10];     // 68
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::uint32_t kBipedSlotCount = 42;

class BipedAnim
{
public:
    void Function21a1e0();
    void Function21e080(std::uint32_t a_slot, TESObjectREFR* a_actor);  // compared callee: 0x21e080

    std::uint8_t    unk00[0x10];                // 0000
    BIPOBJECT       objects[kBipedSlotCount];   // 0010
    std::uint8_t    unk13C0[0x13B0];            // 13C0
    ObjectRefHandle actorRef;                   // 2770
    std::uint32_t   unk2774;                    // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
