// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, BGSSaveLoadManager: EXE_RTTI
// BGSSaveLoadFileEntry, unk61, BSTArray, _data, _capacity, _size: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, GFxValue, _objectInterface, _type, _value, GetNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::OnDeleteSave, BGSSaveLoadManager::GetSaveFileEntries, BGSSaveLoadFileEntry::DeleteFiles, g_uiSaveLoadManager31e0140, g_saveLoadManager3223e60, callbackOwner, callArgs, unk0C: GUESS(low)
// managerHead, listedEntryCount, unk54, word58, byte60, unk62, typeBody, entryBody, saveManagerBody: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h, for GFxValue::GetNumber (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxValue
{
public:
    double GetNumber() const { return _value; }

    void* _objectInterface;
    // 08
    std::uint32_t _type;
    // 10
    double _value;
};
static_assert(0x18 == sizeof(GFxValue), "one script value");

class FxDelegateArgs
{
public:
    // 00
    GFxValue _responseID;
    // 18
    void* _handler;
    // 20
    void* _movieView;
    // 28
    const GFxValue* _args;
    // 30
    std::uint32_t _numArgs;
};

class BGSSaveLoadFileEntry
{
public:
    // Removes this save's files from disk.
    void DeleteFiles();

    std::uint8_t entryBody[0x8];
};

template <class T>
struct BSTArray
{
    T* _data;
    std::uint32_t _capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t _size;
};

class BGSSaveLoadManager
{
public:
    BSTArray<BGSSaveLoadFileEntry*>* GetSaveFileEntries();

    std::uint8_t saveManagerBody[0x8];
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;

class UISaveLoadManager
{
public:
    // Script callback: deletes the save the list shows at the given row (the list runs newest first).
    // The first parameter is the caller's object, which this body never reads.
    static void OnDeleteSave(void* callbackOwner, const FxDelegateArgs& callArgs);

    std::uint8_t managerHead[0x50];
    // 50
    std::uint32_t listedEntryCount;
    std::uint32_t unk54;
    std::uint64_t word58;
    std::uint8_t byte60;
    // 61
    bool unk61;
    std::uint16_t unk62;
};
static_assert(offsetof(UISaveLoadManager, unk61) == 0x61, "the flag that keeps the listed count");

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
