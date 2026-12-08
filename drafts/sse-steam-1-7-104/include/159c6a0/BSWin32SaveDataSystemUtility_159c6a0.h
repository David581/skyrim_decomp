// Source exposure: binary-analysis (the pinned image listing; class names from the image's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SaveDataSystemUtility, BSSaveDataSystemUtility, BSSaveDataEvent, BSTEventSource: EXE_RTTI
// DeleteFileA: OBSERVED; kernel32 import called by the target
// DeleteSaveFile, SaveEventSource, Dispatch, SaveEventDetail, filePath, saveName, eventKind, eventResult, detail, unk*, Slot*: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

extern "C" __declspec(dllimport) int __stdcall DeleteFileA(const char* filePath);

// Extra data an event may carry; the event owns it.
class SaveEventDetail
{
public:
    virtual ~SaveEventDetail();
};

class BSSaveDataEvent
{
public:
    BSSaveDataEvent(const char* saveName, std::uint32_t eventKind, std::uint32_t eventResult, std::unique_ptr<SaveEventDetail>&& detail);
    ~BSSaveDataEvent();

    std::uint8_t unk00[0x28];
};

// The utility's source of save data events, sent to every registered sink.
class SaveEventSource
{
public:
    void Dispatch(const BSSaveDataEvent* event);

    std::uint8_t unk00[0x58];
};

class BSSaveDataSystemUtility
{
public:
    virtual ~BSSaveDataSystemUtility();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06() = 0;
    virtual void Slot07();
    virtual void Slot08();
    virtual void DeleteSaveFile(const char* filePath, const char* saveName);

    // 08
    SaveEventSource eventSource;
    // 60
    std::uint8_t unk60[0x1C8];
};
static_assert(0x228 == sizeof(BSSaveDataSystemUtility), "size of the save data utility in the CrashLogger layout");

class BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility
{
public:
    // Deletes a save file from disk and tells the sinks which save went away.
    void DeleteSaveFile(const char* filePath, const char* saveName) override;
};
