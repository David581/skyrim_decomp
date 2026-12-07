// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: EXE_RTTI
// TESForm::sourceFiles, TESFileContainer, TESFileContainer::array, TESFileArray, TESFileArray::data, TESFileArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::SetFile: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map)
// TESFile::GetLastParent, TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names carry an address suffix, left out here
// FormSourceFile, TESForm::unk00, TESForm::unk10, TESFileArray::unk0C, ReduceToMasters1e2580, AddFile1e2170, CreateFileArray1e2660, ReplaceLastFile1e2300, source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AutoMemContext.h"

class TESFile
{
public:
    TESFile* GetLastParent();
    bool IsESM();
};

struct TESFileArray
{
    // 00
    TESFile** data;
    // 08
    std::uint32_t size;
    // 0C
    std::uint32_t unk0C;
};

struct TESFileContainer
{
    // 00
    TESFileArray* array;
};

// The file a form record was loaded from.
using FormSourceFile = TESFile;

class TESForm
{
public:
    // Records the file this form was last loaded from in its source file list.
    void SetFile(FormSourceFile* source);

    // 00
    std::uint8_t unk00[0x8];
    // 08
    TESFileContainer sourceFiles;
    // 10
    std::uint8_t unk10[0x10];
};
static_assert(offsetof(TESForm, sourceFiles) == 0x8, "the source file list follows the vtable");

// Helpers that rebuild a source file list; each returns the list that replaces the one passed in.
TESFileArray* ReduceToMasters1e2580(TESFileArray* files);
TESFileArray* AddFile1e2170(TESFileArray* files, TESFile* file);
TESFileArray* CreateFileArray1e2660(TESFile* file);
TESFileArray* ReplaceLastFile1e2300(TESFileArray* files, TESFile* file);
