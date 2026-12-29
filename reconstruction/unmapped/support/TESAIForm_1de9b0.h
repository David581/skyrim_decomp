// Source exposure: mixed (community declarations; merged units of this project: the included header, skyrim_shared/forms/TESAIForm.h and skyrim_shared/forms/TESAIForm_1deed0.cpp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, apart from the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the change flag part, from its merged twin skyrim_shared/forms/TESAIForm_1deed0.cpp (TESAIForm::Function1deed0).
// BaseFormComponent, TESBoundAnimObject, TESForm::AddChange: from the included header and the headers it includes, labelled there
// TESAIForm, TESActorBase, AIDATA_GAME, aiData, SetAssistanceLevel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged TESAIForm headers lack this member
// aggression, confidence, energyLevel, morality, mood, assistance, a_level, kAIDataChange, ActorBaseBeforeAI1de9b0, unk20, unk30: GUESS(low); the bit groups follow the single bits of skyrim_shared/forms/TESAIForm.h
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESBoundAnimObject.h"

// How a character behaves, reduced to its first word.
struct AIDATA_GAME
{
    std::uint32_t aggression : 2;
    std::uint32_t confidence : 3;
    std::uint32_t energyLevel : 8;
    std::uint32_t morality : 2;
    std::uint32_t mood : 3;
    std::uint32_t assistance : 2;
    std::uint32_t unk20 : 12;
};
static_assert(sizeof(AIDATA_GAME) == 0x4, "AIDATA_GAME size");

// Partial view: only the behaviour is needed here.
class TESAIForm : public BaseFormComponent
{
public:
    void SetAssistanceLevel(std::uint8_t a_level);  // compared: 0x1de9b0

    AIDATA_GAME aiData;  // 08
};

// The part of the actor base in front of its AI form.
class ActorBaseBeforeAI1de9b0 : public TESBoundAnimObject
{
public:
    std::uint8_t unk30[0x80];  // 30
};
static_assert(sizeof(ActorBaseBeforeAI1de9b0) == 0xB0, "the AI form offset");

class TESActorBase :
    public ActorBaseBeforeAI1de9b0,  // 00
    public TESAIForm                 // B0
{
};
