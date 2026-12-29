// Source exposure: mixed (CrashLogger PDB names; community headers; sibling names through the included merged header; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INISettingCollection, INISettingCollection::ReadFromFile_140326510: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, INISettingCollection::InsertSetting, RemoveSetting, WriteSetting, ReadSetting, OpenHandle, CloseHandle, Unk_07, WriteAllSettings, ReadAllSettings, subKey, handle, settings, a_setting, a_create: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: declared in the included merged AutoMemContext.h, labelled there
// kSettingMemory, SettingNode662f00, SettingNode662f00::item, SettingNode662f00::next, unk10C, a_fileName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Setting;

// One link of the list of settings.
struct SettingNode662f00
{
    Setting*           item;  // 00
    SettingNode662f00* next;  // 08
};

class INISettingCollection
{
public:
    // The memory context the settings are read in.
    static constexpr std::uint32_t kSettingMemory = 0x66;

    virtual ~INISettingCollection();                 // 00
    virtual void InsertSetting(Setting* a_setting);  // 01
    virtual void RemoveSetting(Setting* a_setting);  // 02
    virtual bool WriteSetting(Setting* a_setting);   // 03
    virtual bool ReadSetting(Setting* a_setting);    // 04
    virtual bool OpenHandle(bool a_create);          // 05
    virtual bool CloseHandle();                      // 06
    virtual void Unk_07();                           // 07
    virtual void WriteAllSettings();                 // 08
    virtual void ReadAllSettings();                  // 09

    bool ReadFromFile_140326510(const char* a_fileName);  // compared: 0x662f00

    char              subKey[0x104];  // 008
    std::uint32_t     unk10C;         // 10C
    void*             handle;         // 110
    SettingNode662f00 settings;       // 118
};
static_assert(offsetof(INISettingCollection, subKey) == 0x08, "INISettingCollection::subKey offset");
static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection size");
