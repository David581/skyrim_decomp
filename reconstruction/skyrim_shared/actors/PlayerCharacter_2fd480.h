// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, UpdateAnimationBIPObjectVisitor: CRASHLOGGER_PDB(59818@2026.10.24)
// BIPOBJECT, BipedAnim, BipedAnim::objects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot size and the object count follow those declarations
// PlayerCharacter::VisitBipedObjects2fd480, context, refCount, unk04, unk08, slotData: GUESS(low)
#pragma once

#include <cstdint>

struct BIPOBJECT
{
    std::uint8_t slotData[0x78];
};

struct BipedAnim
{
    std::uint32_t refCount;
    std::uint32_t unk04;
    void*         unk08;
    BIPOBJECT objects[0x2A];
};

class UpdateAnimationBIPObjectVisitor
{
public:
    UpdateAnimationBIPObjectVisitor(void* visitorContext);
    bool operator()(BIPOBJECT* slot);

    void* context;
};

class PlayerCharacter
{
public:
    bool VisitBipedObjects2fd480(BipedAnim** record, void* visitorContext);
};
