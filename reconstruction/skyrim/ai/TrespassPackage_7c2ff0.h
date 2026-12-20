// Source exposure: mixed (CrashLogger community PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TrespassPackage, TESPackage, TESPackage::WriteToSaveGame, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer::SaveForm, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TrespassPackage::WriteToSaveGame: CRASHLOGGER_PDB(59818@2026.10.24); TrespassPackage::WriteToSaveGame_140717850
// TrespassPackage::unkE0, unkE4, unkE8, unkF0, unkF4, unkF8, TESPackage::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_arg4);  // external
    void SaveForm(TESForm* a_form, std::uint32_t a_arg2);  // external
};

class TESPackage
{
public:
    virtual ~TESPackage();  // external
    void WriteToSaveGame(BGSSaveGameBuffer* a_buf);  // external

    std::uint8_t unk08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class TrespassPackage : public TESPackage
{
public:
    void WriteToSaveGame(BGSSaveGameBuffer* a_buf);  // compared: 0x7c2ff0

    std::uint32_t unkE0;  // E0
    std::uint32_t unkE4;  // E4
    TESForm* unkE8;       // E8
    std::uint32_t unkF0;  // F0
    std::uint32_t unkF4;  // F4
    std::uint32_t unkF8;  // F8
};
static_assert(offsetof(TrespassPackage, unkE0) == 0xE0, "TrespassPackage::unkE0 offset");
static_assert(offsetof(TrespassPackage, unkE8) == 0xE8, "TrespassPackage::unkE8 offset");
static_assert(offsetof(TrespassPackage, unkF8) == 0xF8, "TrespassPackage::unkF8 offset");
static_assert(sizeof(TrespassPackage) == 0x100, "TrespassPackage size");
