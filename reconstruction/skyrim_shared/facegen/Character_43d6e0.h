// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included array header, sibling names and bodies and 2013 map names).
// Code origin: original reconstruction from the pinned image listing, except the bodies adapted from the merged skyrim_shared/facegen/BSFaceGenUtils_43d670.cpp and skyrim/interface/RaceSexMenu_96d6d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFaceGenUtils::RemoveHeadPartOnActor (skyrim_shared/facegen/BSFaceGenUtils_43d670.cpp); HeadPartIterator and HeadPartArray, from RaceMenuArray (skyrim/interface/RaceSexMenu_96d6d0.h)
// Character::ChangeHeadPart, Character::HandleCharacterFaceMeshUpdate, BSFaceGenUtils::RemoveHeadPartOnActor: CRASHLOGGER_PDB(59818@2026.10.24); BSFaceGenUtils is declared again together with Character, and only with the function used here
// BSFaceGenUtils: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Character, BGSHeadPart, TESNPC, BSFaceGenNiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Character is declared again because the merged BSFaceGenUtils_43d670.h has it without ChangeHeadPart
// GetFaceNodeSkinned, GetActorBase, extraParts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeadPartRemovalContext, RemoveHeadPartFromFaceNode, actorBase, faceNode, headPart: GUESS(low); named as in the merged BSFaceGenUtils_43d670.h, declared again together with Character
// HeadPartIterator, HeadPartArray, Begin, End, pItem, a_item, a_other: GUESS(low); HeadPartArray is declared again because the merged ones of TESRace_3e6620.h and RaceSexMenu_96c230.h are plain structs without iterators, and the one of skyrim/interface/RaceSexMenu_96d6d0.h comes with the whole race menu
// a_oldPart, a_newPart, a_subject, a_headPart, a_faceNode, a_context, context, part, last, unk00: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, QSize, QItems: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

class BSFaceGenNiNode;
class TESNPC;
class BGSHeadPart;

// A place in an array of head parts.
class HeadPartIterator
{
public:
    // Stands at an element, or at nothing.
    explicit HeadPartIterator(BGSHeadPart** a_item) : pItem(a_item) {}
    // A copy stands at the same element.
    HeadPartIterator(const HeadPartIterator& a_other) : pItem(a_other.pItem) {}

    BGSHeadPart* operator*() const { return *pItem; }
    // Goes on to the next element.
    HeadPartIterator& operator++()
    {
        ++pItem;
        return *this;
    }
    // Whether the two places differ.
    bool operator!=(HeadPartIterator a_other) const { return pItem != a_other.pItem; }

    BGSHeadPart** pItem;  // 00
};

// The array of the parts that come with a head part.
class HeadPartArray : public BSTArray<BGSHeadPart*, BSTArrayHeapAllocator>
{
public:
    // The first element; nothing when the array is empty.
    HeadPartIterator Begin() { return HeadPartIterator(QSize() == 0 ? nullptr : QItems()); }
    // The place behind the last element; nothing when the array is empty.
    HeadPartIterator End() { return HeadPartIterator(QSize() == 0 ? nullptr : QItems() + QSize()); }
};

// A piece of a face: a nose, an eyebrow, the hair. Partial view: only the parts that come with it are named.
class BGSHeadPart
{
public:
    std::uint64_t          unk00[14];   // 00
    HeadPartArray extraParts;  // 70
};
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart::extraParts offset");

// What the removal of a head part works on.
struct HeadPartRemovalContext
{
    TESNPC*          actorBase;  // 00
    BSFaceGenNiNode* faceNode;   // 08
    BGSHeadPart*     headPart;   // 10
};
static_assert(sizeof(HeadPartRemovalContext) == 0x18, "HeadPartRemovalContext size");

// Takes a head part out of a face node.
void RemoveHeadPartFromFaceNode(BSFaceGenNiNode* a_faceNode, const HeadPartRemovalContext& a_context);  // callee at 0x43d7f0

// An actor with a face. Partial view: only the slot and the members used here are named.
class Character
{
public:
    virtual ~Character();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61

    // Replaces one head part of the face by another; either may be missing.
    void ChangeHeadPart(BGSHeadPart* a_oldPart, BGSHeadPart* a_newPart);  // compared: 0x43d6e0
    TESNPC* GetActorBase();                                                // callee at 0x69dcd0
    static void HandleCharacterFaceMeshUpdate(Character* a_subject, BGSHeadPart* a_headPart);  // callee at 0x43d490
};

// The helpers for the faces of actors. Partial view.
class BSFaceGenUtils
{
public:
    static void RemoveHeadPartOnActor(Character* a_subject, BGSHeadPart* a_headPart);
};

// Takes a head part out of the face of an actor that has a base and a face node.
inline void BSFaceGenUtils::RemoveHeadPartOnActor(Character* a_subject, BGSHeadPart* a_headPart)
{
    TESNPC* actorBase = a_subject->GetActorBase();
    BSFaceGenNiNode* faceNode = a_subject->GetFaceNodeSkinned();
    if (actorBase && faceNode) {
        HeadPartRemovalContext context;
        context.actorBase = actorBase;
        context.faceNode = faceNode;
        context.headPart = a_headPart;
        RemoveHeadPartFromFaceNode(faceNode, context);
    }
}
