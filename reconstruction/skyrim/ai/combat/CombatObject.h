// Source exposure: mixed (CommonLibSSE-NG declarations; the image's run-time type information for the slot count).
// Code origin: declarations after CommonLibSSE-NG, reduced to the slots the combat objects' units use; one shared copy for the combat item and path units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include "../../../declarations/NiRefObject.h"

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

// The base of the combat AI's objects. Its vftable has five slots: NiRefObject's two, then these three.
class CombatObject : public NiRefObject
{
public:
    virtual unsigned GetObjectType() = 0;            // 02
    virtual void     SaveGame(BGSSaveGameBuffer*);   // 03
    virtual void     LoadGame(BGSLoadGameBuffer*);   // 04
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");
