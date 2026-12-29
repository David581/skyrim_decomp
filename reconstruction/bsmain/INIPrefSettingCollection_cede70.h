// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INIPrefSettingCollection, INISettingCollection, SettingCollectionList, SettingCollection, Setting: EXE_RTTI
// INIPrefSettingCollection::ReadAllSettings: CRASHLOGGER_PDB(59818@2026.10.24)
// InsertSetting, RemoveSetting, WriteSetting, ReadSetting, OpenHandle, CloseHandle, WriteAllSettings, subKey, handle, settings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SettingListNode, SettingListNode::item, SettingListNode::next, FinishRead, kSettingsMemoryContext, GetSubKey: GUESS(low)
// INIPrefSettingCollection size: CRASHLOGGER_PDB(59818@2026.10.24); 0x128 bytes, as in the generated layout
#pragma once

#include <cstdint>

class Setting;

// The value the settings code switches the thread's allocation context to while it reads.
constexpr std::uint32_t kSettingsMemoryContext = 0x66;

template <class T>
struct SettingListNode
{
    // 00
    T* item;
    // 08
    SettingListNode* next;
};

template <class T>
class SettingCollection
{
public:
    virtual ~SettingCollection();                   // 00
    virtual void InsertSetting(T* setting) = 0;     // 01
    virtual void RemoveSetting(T* setting) = 0;     // 02
    virtual bool WriteSetting(T* setting) = 0;      // 03
    virtual bool ReadSetting(T* setting) = 0;       // 04
    virtual bool OpenHandle(bool create);           // 05
    virtual bool CloseHandle();                     // 06
    virtual void FinishRead();                      // 07
    virtual void WriteAllSettings();                // 08
    virtual void ReadAllSettings();                 // 09

    // The path of the file that the settings are kept in.
    const char* GetSubKey() const { return subKey; }

    // 008
    char subKey[0x104];
    // 110
    void* handle;
};

template <class T>
class SettingCollectionList : public SettingCollection<T>
{
public:
    // Reads every listed setting while the collection's handle is open.
    void ReadAllSettings() override
    {
        if (this->handle) {
            for (SettingListNode<T>* link = &settings; link; link = link->next) {
                if (link->item) {
                    this->ReadSetting(link->item);
                }
            }
        }
    }

    // 118
    SettingListNode<T> settings;
};

class INISettingCollection : public SettingCollectionList<Setting>
{
public:
};

class INIPrefSettingCollection : public INISettingCollection
{
public:
    void ReadAllSettings() override;  // compared: 0xcede70
};
static_assert(sizeof(INIPrefSettingCollection) == 0x128, "collection size per the CrashLogger layout");
