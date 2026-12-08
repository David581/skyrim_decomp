// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem, BGSSaveFormBuffer, BGSSaveGameBuffer, TESForm, SaveGame, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gamedata: CRASHLOGGER_PDB(59818@2026.10.24)
// changeFlags, unk1F, unk00, unk08, unk20, unk28, unk130, Unk_00, a_bytes, a_length, a_count, a_flags, a_buffer, IngredientGameData: GUESS(low); placeholders for members the compared code does not touch
// IngredientGameData::value, TESForm::Unk_01 to Unk_0D: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_bytes, std::uint32_t a_length, std::uint32_t a_count, std::uint32_t a_flags);

    std::uint8_t unk00[0x18];  // 00
};

#pragma pack(push, 1)
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint8_t  unk18[3];
    // The change flags word starts at 0x1B, so it is unaligned.
    std::uint32_t changeFlags;
    std::uint8_t  unk1F[0x11];
};
#pragma pack(pop)

class TESForm
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void SaveGame(BGSSaveFormBuffer* a_buffer);  // 0E

    std::uint8_t unk08[0x128];  // 08
};

struct IngredientGameData
{
    std::uint32_t value;  // 00
};

class IngredientItem : public TESForm
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buffer) override;

    std::uint8_t       unk130[8];  // 130
    IngredientGameData gamedata;   // 138
};

static_assert(offsetof(IngredientItem, gamedata) == 0x138, "gamedata offset");
