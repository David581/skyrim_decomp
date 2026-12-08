// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except SettingMap::Lookup, adapted from the cited community header body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameSettingCollection, Setting, TESFile: EXE_RTTI
// InsertSetting, RemoveSetting, WriteSetting, ReadSetting, OpenHandle, CloseHandle, subKey, handle, settings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GameSettingCollection::LoadFromFile, SettingMap, hash_function, key_eq, _capacity, _data, next, first, second, unk0c: GUESS(low)
// SettingMap::Lookup: GUESS(low); the name is invented, the body is the community one named on the Adapted bodies line
// Adapted bodies: SettingMap::Lookup is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:353 to 363 (MIT); those body lines were seen during a declaration search.
// SettingMap::Item: GUESS(low); an invented name for the entry the adapted community lookup walks, laid out like the community NiTMapItem
// unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>

class Setting;
class TESFile;

// The case-insensitive name to setting map the collection keeps.
class SettingMap
{
public:
    struct Item
    {
        Item* next;
        const char* first;
        Setting* second;
    };

    virtual ~SettingMap();
    virtual std::uint32_t hash_function(const char* a_key) const;
    virtual bool key_eq(const char* a_lhs, const char* a_rhs) const;

    // Finds the setting stored under name; leaves found alone when there is none.
    bool Lookup(const char* name, Setting*& found) const
    {
        const std::uint32_t bucket = hash_function(name);
        for (Item* entry = _data[bucket]; entry; entry = entry->next) {
            if (key_eq(name, entry->first)) {
                found = entry->second;
                return true;
            }
        }
        return false;
    }

    // 08
    std::uint32_t _capacity;
    std::uint32_t unk0c;
    // 10
    Item** _data;
    std::uint64_t unk18;
    std::uint64_t unk20;
};

class GameSettingCollection
{
public:
    virtual ~GameSettingCollection();
    virtual void InsertSetting(Setting* a_setting);
    virtual void RemoveSetting(Setting* a_setting);
    virtual bool WriteSetting(Setting* a_setting);
    virtual bool ReadSetting(Setting* a_setting);
    virtual bool OpenHandle(bool a_create);
    virtual bool CloseHandle();

    // Reads the named game setting from a plugin file.
    bool LoadFromFile(TESFile* file, const char* name);

    // 008
    char subKey[0x104];
    // 110
    void* handle;
    // 118
    SettingMap settings;
};
static_assert(0x140 == sizeof(GameSettingCollection), "collection size from the community layout");
