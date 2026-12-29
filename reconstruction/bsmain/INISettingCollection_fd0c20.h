// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; declarations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) as labelled below.
// Adapted bodies: INISettingCollection::WriteSetting from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c93220.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c93220.cpp:25
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SettingCollection, SettingCollectionList, INISettingCollection, Setting, InsertSetting, RemoveSetting, WriteSetting, ReadSetting, OpenHandle, CloseHandle, Unk_07, WriteAllSettings, ReadAllSettings, subKey, handle, name, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DataType, BSsprintf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_decimalFormat1b58508, g_unsignedFormat1b58908, g_floatFormat1a69df0, g_colorFormat1a69df8, g_colorAlphaFormat1a69e08, GetKeyName, SettingValue, asInt, asUInt, asFloat, asString, unk10C, unk118, SettingType, kBinary, kChar, kUChar, kInt, kUInt, kFloat, kString, kRGB, kRGBA, MainKey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall WritePrivateProfileStringA(const char* a_section, const char* a_key,
    const char* a_text, const char* a_fileName);

int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The formats that turn a value into text: a whole number with sign, one without, a decimal fraction, and
// the parts of a color without and with its alpha.
extern const char g_decimalFormat1b58508[];
extern const char g_unsignedFormat1b58908[];
extern const char g_floatFormat1a69df0[];
extern const char g_colorFormat1a69df8[];
extern const char g_colorAlphaFormat1a69e08[];

enum class SettingType : std::int32_t
{
    kBinary = 0,
    kChar = 1,
    kUChar = 2,
    kInt = 3,
    kUInt = 4,
    kFloat = 5,
    kString = 6,
    kRGB = 7,
    kRGBA = 8
};

union SettingValue
{
    std::int32_t  asInt;
    std::uint32_t asUInt;
    float         asFloat;
    char*         asString;
};
static_assert(sizeof(SettingValue) == 0x08, "SettingValue size");

class Setting
{
public:
    virtual ~Setting();  // 00

    static SettingType DataType(const char* a_name);  // callee at 0xfc25d0

    void MainKey(char* a_buffer) const;     // callee at 0xfd11f0
    void GetKeyName(char* a_buffer) const;  // callee at 0xfd1250

    SettingValue data;  // 08
    const char*  name;  // 10
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");

class SettingCollection
{
public:
    virtual ~SettingCollection();                      // 00
    virtual void InsertSetting(Setting* a_setting) = 0;  // 01
    virtual void RemoveSetting(Setting* a_setting) = 0;  // 02
    virtual bool WriteSetting(Setting* a_setting) = 0;   // 03
    virtual bool ReadSetting(Setting* a_setting) = 0;    // 04
    virtual bool OpenHandle(bool a_create);            // 05
    virtual bool CloseHandle();                        // 06
    virtual void Unk_07();                             // 07
    virtual void WriteAllSettings();                   // 08
    virtual void ReadAllSettings();                    // 09

    char          subKey[0x104];  // 008
    std::uint32_t unk10C;         // 10C
    void*         handle;         // 110
};
static_assert(offsetof(SettingCollection, subKey) == 0x08, "SettingCollection::subKey offset");
static_assert(offsetof(SettingCollection, handle) == 0x110, "SettingCollection::handle offset");
static_assert(sizeof(SettingCollection) == 0x118, "SettingCollection size");

class SettingCollectionList : public SettingCollection
{
public:
    ~SettingCollectionList() override;
    void InsertSetting(Setting* a_setting) override;
    void RemoveSetting(Setting* a_setting) override;
    void WriteAllSettings() override;
    void ReadAllSettings() override;

    std::uint64_t unk118[2];  // 118
};
static_assert(sizeof(SettingCollectionList) == 0x128, "SettingCollectionList size");

class INISettingCollection : public SettingCollectionList
{
public:
    ~INISettingCollection() override;
    bool WriteSetting(Setting* a_setting) override;  // 03, compared: 0xfd0c20
    bool ReadSetting(Setting* a_setting) override;
    bool OpenHandle(bool a_create) override;
    bool CloseHandle() override;
};
static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection size");
