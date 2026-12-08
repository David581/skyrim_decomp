// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GameSettingCollection, SettingCollectionMap, SettingCollection, BSTCaseInsensitiveStringMap, NiTStringMap, Setting: EXE_RTTI
// SettingCollectionMap::settings: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTStringMap::RemoveAll, NiTStringMap::unk08, SettingCollection::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Setting;

template <class T>
class NiTStringMap
{
public:
    virtual ~NiTStringMap();

    // Drops every entry (out of line in the image).
    void RemoveAll();

    // 08
    std::uint8_t unk08[0x20];
};

template <class T>
class BSTCaseInsensitiveStringMap : public NiTStringMap<T>
{
public:
    ~BSTCaseInsensitiveStringMap() override {}
};

template <class T>
class SettingCollection
{
public:
    virtual ~SettingCollection() {}

    // 08
    std::uint8_t unk08[0x110];
};

template <class T>
class SettingCollectionMap : public SettingCollection<T>
{
public:
    SettingCollectionMap();
    ~SettingCollectionMap() override { settings.RemoveAll(); }

    // 118
    BSTCaseInsensitiveStringMap<T*> settings;
};

class GameSettingCollection : public SettingCollectionMap<Setting>
{
public:
    GameSettingCollection();
};
static_assert(sizeof(GameSettingCollection) == 0x140, "the deleting destructor frees 0x140 bytes");
