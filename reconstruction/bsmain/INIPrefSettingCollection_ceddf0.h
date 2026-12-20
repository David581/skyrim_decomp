// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0xceddf0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INIPrefSettingCollection, INIPrefSettingCollection::WriteAllSettings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INIPrefSettingCollection::WriteAllSettings: CRASHLOGGER_PDB(59818@2026.10.24)
// IniFile, IniWriter, SettingNode, fields, padding: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IniFile
{
    bool Open();  // external: 0x15993d0
};
extern IniFile* GetPrefIniFile();  // external: 0x1598ef0

struct IniWriter
{
    void Flush();  // external: 0xd02b10
};
extern IniWriter* GetIniWriter();  // external: 0xcfac80

struct SettingNode
{
    void*        item;  // 00
    SettingNode* next;  // 08
};

class INIPrefSettingCollection
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void WriteSetting(void* setting);  // 03 (offset 0x18)

    bool WriteAllSettings();  // compared: 0xceddf0

    std::uint8_t pad08[0x108];  // 008
    void*        listHead;      // 110
    SettingNode  firstNode;     // 118
};
static_assert(offsetof(INIPrefSettingCollection, listHead) == 0x110, "listHead offset");
static_assert(offsetof(INIPrefSettingCollection, firstNode) == 0x118, "firstNode offset");
static_assert(sizeof(INIPrefSettingCollection) == 0x128, "INIPrefSettingCollection size");
