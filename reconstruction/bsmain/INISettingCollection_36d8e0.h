// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INISettingCollection, INISettingCollection::~INISettingCollection, SettingCollectionList, Setting, name, settings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INISettingCollection::FindSettingByName: CRASHLOGGER_PDB(59818@2026.10.24); INISettingCollection::FindSettingByName_1403104D0
// Setting, SettingNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _stricmp: GUESS(low); the call goes through an import slot and takes the setting name first
// unknown08, unknown00, SettingNode, item, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* lhs, const char* rhs);

class Setting
{
public:
    std::uint8_t unknown00[0x10];  // 00
    const char*  name;             // 10
};

struct SettingNode
{
    Setting*     item;  // 00
    SettingNode* next;  // 08
};
static_assert(sizeof(SettingNode) == 0x10, "SettingNode size");

class INISettingCollection
{
public:
    virtual ~INISettingCollection();  // 00

    Setting* FindSettingByName(const char* a_name);  // compared: 0x36d8e0

    std::uint8_t unknown08[0x110];  // 08
    SettingNode  settings;          // 118
};
static_assert(offsetof(INISettingCollection, settings) == 0x118, "INISettingCollection::settings offset");
static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection size");
