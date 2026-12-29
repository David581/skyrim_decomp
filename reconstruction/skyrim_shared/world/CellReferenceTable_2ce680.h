// Source exposure: mixed (the pinned image listing; community declarations; the sources of CellReferenceTable_2ceac0.h, labelled there).
// Code origin: written from the pinned image listing; the walk over the table is the template of CellReferenceTable_2ceac0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellReferenceTable, TESObjectREFR, TESBoundObject, TESForm, FormType, NiPointer, BSTArray, BSContainer: from the included header, labelled there
// NiAVObject, NiAVObject::flags, BSFadeNode, AsFadeNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with what is used here
// BSFadeNode::currentFade: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::Slot00 to NiAVObject::Slot04, NiAVObject::unk08, BSFadeNode::unkF8, BSFadeNode::unk134, BSFadeNode::unk144: GUESS(low)
// kFormTypeTree: GUESS(low); our name for the value that CommonLibSSE-NG lists as FormType::Tree
// AsCharacter: from CellReferenceTable_2cf9d0.h, labelled there
// g_multiBoundBase31df250, g_multiBoundBase31df240: GUESS(low); the names of the merged skyrim_shared/world/TESWorldSpace_30efb0.h
// g_static31df258: GUESS(low); the name of the merged unmapped/support/TESDataHandler_1b72e0.h, which makes it a marker object with the form ID 0x20
// CharacterCollector2ce680, characters, found, a_ref, base, object, node, kRecordFlag6, kNodeFlag4000: GUESS(low) STANDIN; the visitor has no name in any source
#pragma once

#include <cstddef>
#include <cstdint>

#include "CellReferenceTable_2ceac0.h"
#include "CellReferenceTable_2cf9d0.h"

class BSFadeNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();             // 00
    virtual void        Slot01();      // 01
    virtual void        Slot02();      // 02
    virtual void        Slot03();      // 03
    virtual void        Slot04();      // 04
    virtual BSFadeNode* AsFadeNode();  // 05

    std::uint8_t  unk08[0xEC];  // 08
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class BSFadeNode : public NiAVObject
{
public:
    std::uint8_t  unkF8[0x38];   // F8
    float         currentFade;   // 130
    std::uint8_t  unk134[0x10];  // 134
    std::uint32_t unk144;        // 144
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");
static_assert(offsetof(BSFadeNode, unk144) == 0x144, "BSFadeNode::unk144 offset");

constexpr FormType kFormTypeTree = static_cast<FormType>(0x26);

// The meaning of the two flags is unknown.
constexpr std::uint32_t kRecordFlag6 = 6;
constexpr std::uint32_t kNodeFlag4000 = 0x4000;

// Three base objects whose references the visitor leaves out.
extern TESBoundObject* g_multiBoundBase31df250;  // data at 0x31df250
extern TESBoundObject* g_multiBoundBase31df240;  // data at 0x31df240
extern TESBoundObject* g_static31df258;          // data at 0x31df258

// Collects the characters of a cell, notes whether a tree or an object with record flag 6 has 3D, and resets the fade
// node of the references that are seen from afar.
class CharacterCollector2ce680
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const;

    BSTArray<NiPointer<TESObjectREFR>>& characters;  // 00
    bool&                               found;       // 08
};
