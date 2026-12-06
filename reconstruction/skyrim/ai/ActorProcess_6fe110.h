// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HighProcessData, fadeState, fadeAlpha, fadeTrigger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HighProcessData is a stand-in with only these members
// ActorProcess, high: CRASHLOGGER_PDB(59818@2026.10.24); layout reduced to the members this function uses
// Function6fe110, Function6a5050, Target: GUESS(low)
// TESObjectREFR: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>
#include <cstddef>

struct TESObjectREFR;
struct Target;

struct HighProcessData
{
    char unk000[0x130];
    std::uint32_t fadeState;
    float fadeAlpha;
    TESObjectREFR* fadeTrigger;
};

void Function6a5050(Target* a_target, float a_value);

class ActorProcess
{
public:
    void Function6fe110(Target* a_target);

    char unk000[0x10];
    HighProcessData* high;
};
