// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatArea, CombatObject, NiRefObject, TESForm: EXE_RTTI
// BGSLoadGameBuffer::LoadDataEndian, AITimer, AITimer::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, FormID, aiTimer, timer, CombatObject::LoadGame, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatArea::LoadGame, ReadSavedFormID, ReadForm, LoadValue, destination, byteCount, swapSize, saveBuffer, wantedID, savedID, loaded, areaForm, unk*: GUESS(low)
// refCount: GUESS(low)
// DeleteThis, GetObjectType, SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

using FormID = std::uint32_t;

class TESForm
{
public:
    static TESForm* LookupByID(FormID wantedID);
};

class BGSLoadGameBuffer
{
public:
    bool ReadSavedFormID(FormID& savedID);
    void LoadDataEndian(void* destination, std::uint32_t byteCount, std::uint32_t swapSize);

    // Reads a saved form identifier and returns the form it names now.
    TESForm* ReadForm()
    {
        FormID savedID = 0;
        ReadSavedFormID(savedID);
        return TESForm::LookupByID(savedID);
    }

    // Reads one value of a plain type in the save's byte order.
    template <class T>
    void LoadValue(T& loaded)
    {
        LoadDataEndian(&loaded, sizeof(T), sizeof(T));
    }
};

struct AITimer
{
    void LoadGame(BGSLoadGameBuffer* saveBuffer);

    // 00
    float aiTimer;
    // 04
    float timer;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    long refCount;
    std::uint32_t unk0C;
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;
    virtual void          SaveGame(void* saveBuffer);
    virtual void          LoadGame(BGSLoadGameBuffer* saveBuffer);
};

class CombatArea : public CombatObject
{
public:
    // Restores the area's state from a save; the cached pointer at 0x10 is rebuilt later.
    void LoadGame(BGSLoadGameBuffer* saveBuffer) override;

    // 10
    void* unk10;
    // 18
    TESForm* areaForm;
    // 20
    AITimer unk20;
    // 28
    float unk28;
    // 2C
    bool unk2C;
    // 2D
    bool unk2D;
};
static_assert(0x30 == sizeof(CombatArea), "CombatArea size from the deleting destructor");
