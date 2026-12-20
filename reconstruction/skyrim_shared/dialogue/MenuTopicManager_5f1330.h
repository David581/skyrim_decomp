// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::Save, MenuTopicManager::lastSpeaker, MenuTopicManager::lastTopicInfo, TESTopicInfo: CRASHLOGGER_PDB(59818@2026.10.24); the offsets follow reconstruction/generated/crashlogger_pdb/types/MenuTopicManager.h
// MenuTopicManager::unk00, MenuTopicManager::unk70, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSSaveGameBuffer_17ad80.h"

class TESTopicInfo : public TESForm
{
};

class MenuTopicManager
{
public:
    void Save(BGSSaveGameBuffer* a_buffer);

    std::uint8_t    unk00[0x6C];    // 00
    ObjectRefHandle lastSpeaker;    // 6C
    TESTopicInfo*   unk70;          // 70
    TESTopicInfo*   lastTopicInfo;  // 78
};
static_assert(offsetof(MenuTopicManager, lastSpeaker) == 0x6C, "MenuTopicManager::lastSpeaker offset");
static_assert(offsetof(MenuTopicManager, lastTopicInfo) == 0x78, "MenuTopicManager::lastTopicInfo offset");
