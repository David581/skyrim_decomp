// Source exposure: mixed (community declarations, CrashLogger names and layout, the repository draft, the pinned image listing and an F4 sibling resemblance report after drafting).
// Code origin: adapted from drafts/sse-steam-1-7-104/5f0a50.cpp and its header at 9171af632fa. The handle lifetime follows MenuTopicManager_5ee850.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::GetSpeakerAsCharacter, speaker, lastSpeaker: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, Actor, formType: from GiftMenu_930840.h, labelled there
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h through GiftMenu_930840.h, labelled there
// SpeakerPointer, kCharacterFormType, AsActor, actorOut, reference, actor, unk00, unk70: GUESS(low)
// Adapted bodies: AsActor from TESObjectREFR::AsCharacter in the repository draft header named above.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402071b0.cpp:51 resembles AsActor (not opened while drafting, nothing was adapted from it, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "GiftMenu_930840.h"

constexpr std::uint8_t kCharacterFormType = 0x3E;
using SpeakerPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Narrow a resolved reference only when the form identifies an actor.
inline Actor* AsActor(TESObjectREFR* reference)
{
    return reference->formType == kCharacterFormType ? static_cast<Actor*>(reference) : nullptr;
}

class MenuTopicManager
{
public:
    bool GetSpeakerAsCharacter(Actor*& actorOut);  // compared: 0x5f0a50

    std::uint8_t                  unk00[0x68];  // 00
    BSPointerHandle<TESObjectREFR> speaker;      // 68
    BSPointerHandle<TESObjectREFR> lastSpeaker;  // 6C
    std::uint8_t                  unk70[0x68];  // 70
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");
static_assert(offsetof(MenuTopicManager, lastSpeaker) == 0x6C, "MenuTopicManager::lastSpeaker offset");
static_assert(sizeof(MenuTopicManager) == 0xD8, "MenuTopicManager size");
