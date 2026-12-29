// Source exposure: mixed (community headers through the merged BGSEncounterZone.h; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the two data records are the merged ones
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEncounterZone_28f570: EXE_RTTI; the class is BGSEncounterZone
// BGSEncounterZone_28f570::BGSEncounterZone_28f570: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEncounterZone_28f570::data, BGSEncounterZone_28f570::gameData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm_28f570, kEncounterZoneFormType: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>

#include "BGSEncounterZone.h"

// The merged TESForm declares no constructor, so its implicit one would be inlined; this view names the engine's own.
class TESForm_28f570 : public TESForm
{
public:
    TESForm_28f570();  // callee at 0x1e3020, declared only
};

// The merged BGSEncounterZone derives from the TESForm without a declared constructor; this view uses the one above.
class BGSEncounterZone_28f570 : public TESForm_28f570
{
public:
    BGSEncounterZone_28f570();  // compared: 0x28f570
    ~BGSEncounterZone_28f570() override;

    ENCOUNTER_ZONE_DATA      data;      // 20
    ENCOUNTER_ZONE_GAME_DATA gameData;  // 38
};
static_assert(offsetof(BGSEncounterZone_28f570, data) == 0x20, "BGSEncounterZone::data offset");
static_assert(offsetof(BGSEncounterZone_28f570, gameData) == 0x38, "BGSEncounterZone::gameData offset");
static_assert(sizeof(BGSEncounterZone_28f570) == 0x48, "BGSEncounterZone size");
