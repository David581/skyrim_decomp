// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; project form and cell units).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL::GetFormDetailedString: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESWorldSpace, TESForm, TESForm::GetFormDetailedString, TESForm::GetFormEditorID, TESForm::GetFormID, TESForm::formFlags, TESForm::formID, EXTERIOR_DATA, EXTERIOR_DATA::cellX, EXTERIOR_DATA::cellY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESObjectCELL::IsInteriorCell, exterior: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormatString: GUESS(low); the formatting helper at 0x118990, named as in the merged TESForm unit
// g_interiorFormat1824600, g_persistentPrefix1824610, g_emptyText1b58020, g_exteriorFormat1824628, g_noWorldFormat1824660, kInteriorFlag, kPersistentFlag, GetPersistentBit, ExteriorGrid, GetCellX, GetCellY, grid, text, textSize: GUESS(low)
// unk08, unk18, unk42, unk70, Slot01, Slot02, Slot03, Slot04: GUESS(low)
// Slot05..Slot31, TESObjectCELL::unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The game's formatted print into a sized text.
std::int32_t FormatString(char* text, std::size_t textSize, const char* format, ...);

extern const char g_interiorFormat1824600[];
extern const char g_persistentPrefix1824610[];
extern const char g_emptyText1b58020[1];
extern const char g_exteriorFormat1824628[];
extern const char g_noWorldFormat1824660[];

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void GetFormDetailedString(char* text, std::uint32_t textSize);
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetFormEditorID() const;

    std::uint32_t GetFormID() const { return formID; }

    std::uint64_t unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    std::uint8_t unk18[0x8];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class TESWorldSpace : public TESForm
{
};

struct EXTERIOR_DATA
{
    std::int32_t cellX;
    std::int32_t cellY;
};

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint32_t
    {
        kInteriorFlag = 1,
        kPersistentFlag = 0x400
    };

    // the persistent bit of the form flags, still in place
    std::uint32_t GetPersistentBit() const { return formFlags & kPersistentFlag; }

    bool IsInteriorCell() const { return (cellFlags & kInteriorFlag) != 0; }

    const EXTERIOR_DATA* ExteriorGrid() const { return IsInteriorCell() ? nullptr : exterior; }

    std::int32_t GetCellX() const
    {
        const EXTERIOR_DATA* grid = ExteriorGrid();
        return grid ? grid->cellX : 0;
    }

    std::int32_t GetCellY() const
    {
        const EXTERIOR_DATA* grid = ExteriorGrid();
        return grid ? grid->cellY : 0;
    }

    void GetFormDetailedString(char* text, std::uint32_t textSize) override;

    std::uint8_t unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x26];
    // 68
    EXTERIOR_DATA* exterior;
    std::uint8_t unk70[0xb8];
    // 128
    TESWorldSpace* worldSpace;
};
