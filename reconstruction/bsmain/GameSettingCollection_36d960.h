// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// GameSettingCollection, GameSettingCollection::GetSetting: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, SettingMapItem, SettingMap, settings: GUESS(low)
#pragma once

#include <cstdint>

struct Setting;

struct SettingMapItem
{
    SettingMapItem* next;
    const char* key;
    Setting* val;
};

struct SettingMap
{
    virtual ~SettingMap();
    virtual std::uint32_t KeyToHashIndex(const char* key) const;
    virtual bool IsKeysEqual(const char* key1, const char* key2) const;

    std::uint64_t pad08;
    SettingMapItem** buckets;

    bool GetAt(const char* key, Setting*& out) const
    {
        std::uint32_t hash = KeyToHashIndex(key);
        SettingMapItem* item = buckets[hash];
        while (item) {
            if (IsKeysEqual(key, item->key)) {
                out = item->val;
                return true;
            }
            item = item->next;
        }
        return false;
    }
};

class GameSettingCollection
{
public:
    std::uint8_t pad00[0x118];
    SettingMap settings;

    Setting* GetSetting(const char* name);
};
