// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESWorldSpace, TESForm, BSString: EXE_RTTI
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::GetFormEditorID, TESObjectCELL::IsInteriorCell, TESObjectCELL::GetCoordinates, TESObjectCELL::exterior, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, EXTERIOR_DATA, cellX, cellY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2c42d0, TESObjectCELL::Function2c40c0, TESObjectCELL::GetExteriorWorldSpace, TESObjectCELL::GetWorldSpaceEditorID, TESObjectCELL::GetGridX, TESObjectCELL::GetGridY, space, coordinates, BSString::Assign1497e0, g_cellLabelFormat18245e8, g_emptyText17f95a0, Slot01 to Slot31, label, text, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

// The format the label is printed with (text in the image, RVA 0x18245e8).
extern const char g_cellLabelFormat18245e8[];
// An empty text (RVA 0x17f95a0).
extern const char g_emptyText17f95a0[];

class BSString
{
public:
    // Replaces the contents with a copy of the text.
    void Assign1497e0(const char* text);
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31();
    // 32
    virtual const char* GetFormEditorID() const;
};

class TESWorldSpace : public TESForm
{
};

struct EXTERIOR_DATA
{
    // 00
    std::int32_t cellX;
    // 04
    std::int32_t cellY;
};

class TESObjectCELL
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    TESWorldSpace* GetExteriorWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }
    EXTERIOR_DATA* GetCoordinates() const { return IsInteriorCell() ? nullptr : exterior; }

    const char* GetWorldSpaceEditorID() const
    {
        TESWorldSpace* space = GetExteriorWorldSpace();
        return space ? space->GetFormEditorID() : g_emptyText17f95a0;
    }
    std::int32_t GetGridX() const
    {
        EXTERIOR_DATA* coordinates = GetCoordinates();
        return coordinates ? coordinates->cellX : 0;
    }
    std::int32_t GetGridY() const
    {
        EXTERIOR_DATA* coordinates = GetCoordinates();
        return coordinates ? coordinates->cellY : 0;
    }

    void Function2c40c0();

    // Writes the cell's world space editor id and grid position into the label.
    void Function2c42d0(BSString& label);

    // 00
    std::uint8_t unk00[0x40];
    // 40
    std::uint8_t cellFlags;
    // 41
    std::uint8_t unk41[0x27];
    // 68
    EXTERIOR_DATA* exterior;
    // 70
    std::uint8_t unk70[0xB8];
    // 128
    TESWorldSpace* worldSpace;
};
