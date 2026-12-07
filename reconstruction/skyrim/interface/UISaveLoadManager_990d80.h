// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager: EXE_RTTI
// BSFixedString, GFxValue, FxDelegateArgs, FxDelegateHandler, GFxMovieView, UISaveLoadManager::unk30, UISaveLoadManager::unk50, UISaveLoadManager::unk58, GFxValue::number: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::menuName, UISaveLoadManager::batchSize: CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManager::SetEntryList, Function116ec00, menu, payload, messageKind, responseId, handler, movie, argList, argCount, valueInterface, valueType, objectData, other: GUESS(low)
// unk00, unk08, unk10, unk18, g_uiSaveLoadManager31e0140, text, callArgs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* text;
};

class GFxValue
{
public:
    GFxValue& operator=(const GFxValue& other);

    union ValueData
    {
        double number;
        void*  objectData;
    };

    void*         valueInterface;
    std::uint32_t valueType;
    // 0x10
    ValueData     value;
};
static_assert(sizeof(GFxValue) == 0x18, "a Scaleform value is three words");

class FxDelegateHandler;
class GFxMovieView;

class FxDelegateArgs
{
public:
    GFxValue           responseId;
    FxDelegateHandler* handler;
    GFxMovieView*      movie;
    // 0x28
    const GFxValue*    argList;
    std::uint32_t      argCount;
};

// Queues a message of the given kind for the named menu.
void Function116ec00(const BSFixedString& menu, void* payload, std::uint32_t messageKind);

class UISaveLoadManager
{
public:
    // Scaleform callback: takes the entry list and the batch size from the movie.
    static void SetEntryList(const FxDelegateArgs& callArgs);  // compared: 0x990d80

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18[0x3];
    // 0x30
    GFxValue      unk30;
    // 0x48
    BSFixedString menuName;
    std::uint64_t unk50;
    std::uint64_t unk58;
    // 0x60
    std::uint8_t  batchSize;
};
static_assert(offsetof(UISaveLoadManager, batchSize) == 0x60, "batch size offset");

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
