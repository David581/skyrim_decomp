// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenUtils: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenUtils::RemoveHeadPartOnActor: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, BGSHeadPart, TESNPC, BSFaceGenNiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::GetFaceNodeSkinned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::GetActorBase, HeadPartRemovalContext, RemoveHeadPartFromFaceNode: GUESS(low)
// HeadPartRemovalContext::actorBase, HeadPartRemovalContext::faceNode, HeadPartRemovalContext::headPart: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSHeadPart;
class TESNPC;
class BSFaceGenNiNode;

struct HeadPartRemovalContext
{
    TESNPC*          actorBase;  // 00
    BSFaceGenNiNode* faceNode;   // 08
    BGSHeadPart*     headPart;   // 10
};
static_assert(sizeof(HeadPartRemovalContext) == 0x18, "HeadPartRemovalContext size");

void RemoveHeadPartFromFaceNode(BSFaceGenNiNode* a_faceNode, const HeadPartRemovalContext& a_context);  // external

class Character
{
public:
    virtual ~Character();  // 00 external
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
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61 external

    TESNPC* GetActorBase();  // external
};

class BSFaceGenUtils
{
public:
    static void RemoveHeadPartOnActor(Character* a_actor, BGSHeadPart* a_headPart);  // compared: 0x43d670
};
