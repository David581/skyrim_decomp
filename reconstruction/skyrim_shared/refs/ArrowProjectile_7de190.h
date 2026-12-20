// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile, ArrowProjectile::ReadFromSaveGame: CRASHLOGGER_PDB(59818@2026.10.24); ArrowProjectile::ReadFromSaveGame_1407322B0
// MissileProjectile::ReadFromSaveGame: GUESS(low); the base override of slot 0x0F, called non-virtually; the community names this slot LoadGame
// ArrowProjectile::enchantItem, ArrowProjectile::poison: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ARROW_RUNTIME_DATA
// MissileProjectile, EnchantmentItem, AlchemyItem, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSLoadGameBuffer, BGSLoadFormBuffer, BGSLoadGameBuffer::GetVersion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormIdFromBuffer: CRASHLOGGER_PDB(59818@2026.10.24); TempLoadGameBuffer::ReadFormIdFromBuffer_140597AA0
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); TESForm::LookupFormById_140194230
// TESForm::IsCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00 through Unk_0D, gap08: GUESS(low) STANDIN; placeholder slots and base bytes that keep the load slot at 0x0F and enchantItem at 0x1E8
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    // external: finds a loaded form by its identifier.
    static TESForm* LookupFormById(std::uint32_t a_formID);  // external
    // external: reports whether the form was created at run time.
    bool IsCreated() const;  // external
};

class EnchantmentItem : public TESForm
{
};

class AlchemyItem : public TESForm
{
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();  // 01

    // external: reads a form identifier from the buffer and resolves it for this save.
    void ReadFormIdFromBuffer(std::uint32_t* a_formID);  // external
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class MissileProjectile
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
    virtual void Unk_0E();
    virtual void ReadFromSaveGame(BGSLoadFormBuffer* a_buf);  // 0F, external

    std::uint8_t gap08[0x1E0];  // 08
};

class ArrowProjectile : public MissileProjectile
{
public:
    void ReadFromSaveGame(BGSLoadFormBuffer* a_buf) override;  // compared: 0x7de190

    EnchantmentItem* enchantItem;  // 1E8
    AlchemyItem* poison;           // 1F0
};
static_assert(offsetof(ArrowProjectile, enchantItem) == 0x1E8, "ArrowProjectile::enchantItem offset");
static_assert(offsetof(ArrowProjectile, poison) == 0x1F0, "ArrowProjectile::poison offset");
static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile size");
