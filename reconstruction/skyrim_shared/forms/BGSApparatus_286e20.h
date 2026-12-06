// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSApparatus, BGSKeywordForm, BGSDefaultObjectManager, BSTSingletonImplicit, TESForm, BGSKeyword: EXE_RTTI
// BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, GetSingleton, BGSApparatus::GetDefaultKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::ObjectIfReady, kApparatusKeywordSlot, kDefaultObjectSlots, slot, singleton, unk*: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};

class BGSKeyword : public TESForm
{
};

template <class T>
struct BSTSingletonImplicit
{
};

class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    // The number of default object slots in this build.
    static constexpr std::uint32_t kDefaultObjectSlots = 0x174;

    BGSDefaultObjectManager();
    ~BGSDefaultObjectManager() override;

    // The manager is built the first time any thread asks for it.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // A slot's object once the data files have filled it; nothing before.
    TESForm* ObjectIfReady(std::uint32_t slot) const { return objectInit[slot] ? objects[slot] : nullptr; }

    // 020
    TESForm* objects[kDefaultObjectSlots];
    // BC0
    bool objectInit[kDefaultObjectSlots];
};
static_assert(0xD38 == sizeof(BGSDefaultObjectManager), "size of the default object manager in the CrashLogger layout");

class BGSApparatus
{
public:
    // The default object slot that holds the apparatus keyword.
    static constexpr std::uint32_t kApparatusKeywordSlot = 0xC2;

    BGSKeyword* GetDefaultKeyword() const;
};
