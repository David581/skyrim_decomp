// Source exposure: mixed (community declarations, CrashLogger PDB layouts and the pinned image listing).
// Code origin: original reconstruction with the project actor value and form component headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorBase3b0240, Stats3b0240, Name3b0240, Inventory3b0240, Effects3b0240, Item3b0240, entries, count, effects, text, value, amount: STANDIN GUESS(low); offsets from the actor base and its secondary interface
// ActorValue_a2156ae9, SetBaseActorValue, BSTArray_ExtraFactionChanges__Data, Factions_70, TESSpellList__Data: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "../../skyrim_shared/forms/TESActorBaseData_1dca70.h"
#include "../../skyrim_shared/forms/TESAIForm_1de8d0.h"
#include "../../skyrim_shared/actors/ActorValueOwner_3b0350.h"
#include "../../generated/crashlogger_pdb/types/ActorValue_a2156ae9.h"

#include "../../generated/crashlogger_pdb/types/BSTArray_ExtraFactionChanges__Data.h"

struct Item3b0240;
struct TESSpellList__Data;

// The shared base data declaration stops just before the faction array.
class Stats3b0240 : public TESActorBaseData
{
    BSTArray_ExtraFactionChanges__Data Factions_70;
};

class Inventory3b0240 : public BaseFormComponent
{
    Item3b0240** entries;
    unsigned count;
};

class Effects3b0240 : public BaseFormComponent
{
    TESSpellList__Data* effects;
};

class Name3b0240
{
public:
    virtual ~Name3b0240();
    const char* text;
};

class ActorBase3b0240 : public TESBoundAnimObject, public Stats3b0240, public Inventory3b0240,
                        public Effects3b0240, public TESAIForm,
                        public Name3b0240, public ActorValueOwner
{
public:
    void SetBaseActorValue(std::int32_t value, float amount) override;
};
