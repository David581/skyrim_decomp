// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, UpdateAnimationBIPObjectVisitor: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedObjectSlot, BipedAnimRecord: GUESS(low); the slot size and the object count follow the community BIPOBJECT and BipedAnim declarations in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// PlayerCharacter::VisitBipedObjects2fd480, context, refCount, unk04, unk08, objects, slotData: GUESS(low)
#pragma once

#include <cstdint>

struct BipedObjectSlot
{
    std::uint8_t slotData[0x78];
};

struct BipedAnimRecord
{
    std::uint32_t refCount;
    std::uint32_t unk04;
    void*         unk08;
    BipedObjectSlot objects[0x2A];
};

class UpdateAnimationBIPObjectVisitor
{
public:
    UpdateAnimationBIPObjectVisitor(void* visitorContext);
    bool operator()(BipedObjectSlot* slot);

    void* context;
};

class PlayerCharacter
{
public:
    bool VisitBipedObjects2fd480(BipedAnimRecord** record, void* visitorContext);
};
