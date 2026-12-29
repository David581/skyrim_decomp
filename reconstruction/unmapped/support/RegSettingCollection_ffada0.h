// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing; changed after the first review: the setting and the collection have their members and virtual functions in place of byte arrays.
// Adapted bodies: none.
// names: CRASHLOGGER_PDB(59818@2026.10.24); RegSettingCollection, RegSettingCollection::WriteSetting
// names: GUESS(low) STANDIN; RegSetting, GetDataSize, GetRegSettingType, OpenHandle, CloseHandle, strcpy_s, RegSetValueExA, value, name, subKey, regHandle, unk118, unk120, Unk01, Unk02, ReadSetting, a_setting, a_write; the layout is that of the merged bsmain/RegSettingCollection_ffae90.h
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) int __cdecl strcpy_s(char* a_dest, std::size_t a_destSize, const char* a_src);
__declspec(dllimport) long __stdcall RegSetValueExA(
    void* a_key,
    const char* a_valueName,
    std::uint32_t a_reserved,
    std::uint32_t a_type,
    const std::uint8_t* a_data,
    std::uint32_t a_cbData);
}

// A named value; the first letter of the name tells its type.
class RegSetting {
public:
    virtual ~RegSetting();

    std::uint32_t GetDataSize() const;  // callee at 0xfc2530

    std::uint64_t value;  // 08
    const char*   name;   // 10
};
static_assert(offsetof(RegSetting, value) == 0x08, "RegSetting value offset");
static_assert(offsetof(RegSetting, name) == 0x10, "RegSetting name offset");

std::uint32_t GetRegSettingType(const char* a_name);  // callee at 0xfc25d0

// The settings that are kept in the registry.
class RegSettingCollection {
public:
    virtual ~RegSettingCollection();                   // 00
    virtual void Unk01();                              // 01
    virtual void Unk02();                              // 02
    virtual bool WriteSetting(RegSetting* a_setting);  // 03, compared: 0xffada0
    virtual bool ReadSetting(RegSetting* a_setting);   // 04
    virtual bool OpenHandle(bool a_write);             // 05
    virtual bool CloseHandle();                        // 06

    char          subKey[0x104];  // 008, the path of the key, as long as a Windows path
    void*         regHandle;      // 110
    std::uint64_t unk118;         // 118
    std::uint64_t unk120;         // 120
};
static_assert(offsetof(RegSettingCollection, regHandle) == 0x110, "RegSettingCollection regHandle offset");
static_assert(sizeof(RegSettingCollection) == 0x128, "RegSettingCollection size");
