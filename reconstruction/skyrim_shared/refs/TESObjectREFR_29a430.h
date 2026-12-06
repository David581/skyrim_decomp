// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectCELL, TESWorldSpace: EXE_RTTI
// TESForm::formID, TESObjectREFR::parentCell, TESObjectCELL::cellFlags, TESObjectCELL::IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// TESObjectCELL::GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(medium); the merged cell unit declares it with two output integers
// TESForm::unk00, TESForm::unk18, TESObjectREFR::unk20, TESObjectREFR::unk68, TESObjectCELL::unk20, TESObjectCELL::unk42: GUESS(low)
// TESObjectREFR::SaveLocation29a430, ReferenceLocation29a430, ReferenceLocation29a430::referenceID, ReferenceLocation29a430::spaceID, ReferenceLocation29a430::cellCoordinates: GUESS(low)
// ReferenceLocation29a430::kNoCellCoordinates, PackCellCoordinates, placed, record: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    // 00
    std::uint8_t unk00[0x14];
    // 14
    std::uint32_t formID;
    // 18
    std::uint8_t unk18[0x8];
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }
    void GetCoordinates(std::int32_t& cellX, std::int32_t& cellY);

    // 20
    std::uint8_t unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    // 42
    std::uint8_t unk42[0x6];
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "the cell flags sit at 0x40");

// Where a reference is: its own id, its world space (or interior cell) id and its exterior cell grid position.
struct ReferenceLocation29a430
{
    // Both grid coordinates at 0x7FFF: no exterior cell.
    static constexpr std::uint32_t kNoCellCoordinates = 0x7FFF7FFF;

    // 00
    std::uint32_t referenceID;
    // 04
    std::uint32_t spaceID;
    // 08; grid x in the high half, grid y in the low half
    std::uint32_t cellCoordinates;
};

inline std::uint32_t PackCellCoordinates(std::int16_t cellX, std::int16_t cellY)
{
    return (static_cast<std::int32_t>(cellX) << 16) | static_cast<std::uint16_t>(cellY);
}

class TESObjectREFR : public TESForm
{
public:
    static void SaveLocation29a430(TESObjectREFR* placed, ReferenceLocation29a430* record);

    TESWorldSpace* GetWorldSpace() const;

    // 20
    std::uint8_t unk20[0x40];
    // 60
    TESObjectCELL* parentCell;
    // 68
    std::uint8_t unk68[0x30];
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "the parent cell sits at 0x60");
