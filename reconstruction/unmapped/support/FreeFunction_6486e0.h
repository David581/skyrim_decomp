// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESFile, CloseTES: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// SetChecked, FindModByFileName: CRASHLOGGER_PDB(59818@2026.10.24)
// FileFinder_603f40, FindFile, g_fileFinder_33016a0: from FreeFunction_603f40.h, labelled there
// Function6486e0, Function1bd7e0, Function1c2e00, Functionec0250, DataFile6486e0, name, GetName, a_file and the globals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/ConsoleFunctions_37fdb0.h"
#include "FreeFunction_603f40.h"

// A pooled text.
class BSFixedString
{
public:
    BSFixedString(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString();                   // callee at 0xeb1100

    const char* data;  // 00
};

// A plugin file.
class TESFile
{
public:
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0
    bool CloseTES(bool a_force);      // callee at 0x1cac40
};

class TESDataHandler
{
public:
    TESFile* FindModByFileName(const char* a_fileName) const;  // callee at 0x1bd730
    void     Function1bd7e0(TESFile* a_file);                  // callee at 0x1bd7e0; takes the file out of the lists
    void     Function1c2e00(const BSFixedString& a_archive);   // callee at 0x1c2e00
};

std::uint32_t Functionec0250(const char* a_path);                                                                                       // callee at 0xec0250

extern TESDataHandler* g_dataHandler219ded8;     // rva: 0x219ded8
extern const char      g_masterExtension1905728[];   // rva: 0x1905728
extern const char      g_pluginExtension17f6474[];   // rva: 0x17f6474
extern const char      g_lightExtension1905730[];    // rva: 0x1905730
extern const char      g_archive2Extension1905738[]; // rva: 0x1905738
extern const char      g_archiveExtension17f4e0c[];  // rva: 0x17f4e0c
extern const char      g_joinFormat17f6b9c[];        // rva: 0x17f6b9c; two texts one after the other

// A file of the data folder.
struct DataFile6486e0
{
    const char* GetName() const { return name; }

    const char* name;  // 00
};

// Lets go of a plugin or archive the game has loaded and then removes its file.
std::uint32_t Function6486e0(const DataFile6486e0& a_file);  // compared: 0x6486e0
