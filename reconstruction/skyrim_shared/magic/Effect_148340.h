// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, EffectItem, magnitude, area, duration, pad0C, baseEffect, cost, pad1C, conditions, TESCondition, TESCondition::head, EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::Effect (compared as Function148340 in the task): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class EffectSetting;

class TESCondition
{
public:
    TESCondition();

    void* head;  // 00
};

struct Effect
{
public:
    struct EffectItem
    {
    public:
        EffectItem() :
            magnitude(0.0f),
            area(0),
            duration(0)
        {}

        float         magnitude;  // 0
        std::uint32_t area;       // 4
        std::uint32_t duration;   // 8
    };

    Effect();  // compared: 0x148340

    EffectItem     effectItem;  // 00
    std::uint32_t  pad0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  pad1C;       // 1C
    TESCondition   conditions;  // 20
};
