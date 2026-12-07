// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BSWin32SaveDataSystemUtility: EXE_RTTI
// fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::PopulateFileEntryData, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveFileReader6149f0, SaveFileReader6149f0::ReadEntry61ee40, BGSSaveLoadManager::OpenSaveFile622390, g_saveLoadManager3223e60, BSWin32SaveDataSystemUtility::IsUserSave159ac20, chars, other, gap08, shownName, gap20, populateState, gap65, unreadable, gap69, entry, path, readFlags, openMode, reader, unk08, BSFixedString: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

class BSFixedString
{
public:
    void Copy(const BSFixedString& other);

    const char* chars;
};

class BGSSaveLoadFileEntry;

// Reads the header of one save file.
class SaveFileReader6149f0
{
public:
    virtual ~SaveFileReader6149f0();

    void ReadEntry61ee40(BGSSaveLoadFileEntry* entry);

    std::uint64_t unk08;
};

class BGSSaveLoadManager
{
public:
    std::unique_ptr<SaveFileReader6149f0> OpenSaveFile622390(const char* path, std::uint64_t readFlags, std::uint32_t openMode);
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;

class BSWin32SaveDataSystemUtility
{
public:
    static bool IsUserSave159ac20(const char* path);
};

class BGSSaveLoadFileEntry
{
public:
    // Reads the file's header once; marks the entry unreadable when the file does not open.
    void PopulateFileEntryData();

    // 00
    BSFixedString fileName;
    std::uint64_t gap08[0x2];
    // 18
    BSFixedString shownName;
    std::uint8_t gap20[0x44];
    // 64
    std::uint8_t populateState;
    std::uint8_t gap65[0x3];
    // 68
    bool unreadable;
    std::uint8_t gap69[0x7];
};
