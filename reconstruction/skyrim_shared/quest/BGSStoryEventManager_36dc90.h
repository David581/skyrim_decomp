// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager, BSTSingletonImplicit: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEventManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// singleton, unk*: GUESS(low)
#pragma once

#include <cstdint>

template <class T>
struct BSTSingletonImplicit
{
};

class BGSStoryEventManager : public BSTSingletonImplicit<BGSStoryEventManager>
{
public:
    BGSStoryEventManager();
    ~BGSStoryEventManager();

    // The manager is built the first time any thread asks for it.
    static BGSStoryEventManager* GetSingleton();

    std::uint8_t unk00[0x68];
};
static_assert(0x68 == sizeof(BGSStoryEventManager), "size of the story event manager in the CrashLogger layout");
