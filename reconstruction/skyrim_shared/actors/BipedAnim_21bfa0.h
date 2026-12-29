// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); skyrim_shared/actors/BipedAnim_21b5a0.h has the same layout, but its partClone does not count its holder
// AttachArmorAddonLight: CRASHLOGGER_PDB(59818@2026.10.24)
// AttachBipedObject, SetName: from gamebryo/nimain/NiNode_21f3b0.h and gamebryo/nimain/NiNode_ee1330.h, labelled there; the classes that hold them here are stand-ins
// AttachObject, Function21ce30, BipedNode_21bfa0, BipedPart_21bfa0, kSlotCount, unk04, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk69, unk70, unk2774, g_itemNameFormat1803058: GUESS(low)
// a_source, a_object, a_slot, a_firstPerson, a_unk, a_biped, a_reference, a_name, a_rhs, apObject: GUESS(low)
// TESObjectREFR, PlayerCharacter, PlayerCharacter::Function748cf0, ReferencePtr, ObjectRefHandle, g_player3230778: from skyrim_shared/refs/TESObjectREFR_69ff80.h; NiNode, NiAVObject, NiPointer: from the included scene headers; BSTSmartPointer: from bscore/BSTSmartPointer_8f9eb0.h; BSString: from bscore/BSString_60b4f0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class BGSTextureSet;
class TESObjectARMA;

// noinline: own body at 0x19b940, compared in the merged unit unmapped/support/Obj19b940.cpp
extern template NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(NiAVObject* a_rhs);  // callee at 0x19b940

struct BIPOBJECT
{
    TESForm*              item;         // 00
    TESObjectARMA*        addon;        // 08
    TESModel*             part;         // 10
    BGSTextureSet*        skinTexture;  // 18
    NiPointer<NiAVObject> partClone;    // 20
    std::uint64_t         unk28;        // 28
    std::uint64_t         unk30;        // 30
    std::uint64_t         unk38;        // 38
    std::uint64_t         unk40;        // 40
    std::uint64_t         unk48;        // 48
    std::uint64_t         unk50;        // 50
    std::uint64_t         unk58;        // 58
    std::uint64_t         unk60;        // 60
    bool                  unk68;        // 68; guess: the object is already in the scene
    std::uint8_t          unk69[7];     // 69
    std::uint64_t         unk70;        // 70
};
static_assert(offsetof(BIPOBJECT, unk68) == 0x68, "BIPOBJECT::unk68 offset");
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// What a body wears and holds, slot by slot.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    static constexpr std::int32_t kSlotCount = 42;

    void        AttachObject(void* a_source, NiNode* a_object, std::int32_t a_slot);  // compared: 0x21bfa0
    NiAVObject* Function21ce30(NiNode* a_object, std::int32_t a_slot, bool a_firstPerson, bool a_unk, void* a_source);  // callee at 0x21ce30

    std::uint32_t   unk04;                        // 0004
    NiNode*         root;                         // 0008
    BIPOBJECT       objects[kSlotCount];          // 0010
    BIPOBJECT       bufferedObjects[kSlotCount];  // 13C0
    ObjectRefHandle actorRef;                     // 2770
    std::uint32_t   unk2774;                      // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// noinline: own body at 0x21fcf0 (merged unit Function21fcf0)
template <>
void BSTSmartPointerIntrusiveRefCount<BipedAnim>::Release(BipedAnim* apObject);  // callee at 0x21fcf0

// A scene object that belongs to a body; the included NiAVObject lacks these functions.
class BipedPart_21bfa0 : public NiAVObject
{
public:
    void SetName(const BSFixedString& a_name);  // callee at 0xeeac80
    void AttachArmorAddonLight(NiNode* a_object, std::int32_t a_slot, TESObjectREFR* a_reference, const BSTSmartPointer<BipedAnim>& a_biped);  // callee at 0x21ca40
};

// The skeleton of a body; the included NiNode lacks this function.
class BipedNode_21bfa0 : public NiNode
{
public:
    void AttachBipedObject(NiNode* a_object, NiAVObject* a_source, const BSTSmartPointer<BipedAnim>& a_biped, std::int32_t a_slot);  // callee at 0x21f3b0
};

extern const char g_itemNameFormat1803058[];  // data at 0x1803058; the editor ID and the form ID of an item
