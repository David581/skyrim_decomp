// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESForm, TESFile: EXE_RTTI
// TESForm::GetFile, TESFile::GetLastParent, TESFile::GetInteriorOffsetForCell, cellFlags, cellData, INTERIOR_DATA, unk5C: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetInteriorFileOffset, TESObjectCELL::InteriorDataOrNull, TESFile::GetRootFile, kInteriorFlag, unk08, unk10, unk18, unk20, unk42, unk48, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

class TESFile
{
public:
    // The file this one was merged into, followed to the end of the chain, or null.
    TESFile* GetLastParent();
    // The file at the end of the merge chain, or this file when it was not merged.
    TESFile* GetRootFile()
    {
        TESFile* parent = GetLastParent();
        return parent ? parent : this;
    }
    // The offset this file's own table records for the interior cell.
    std::uint32_t GetInteriorOffsetForCell(const TESObjectCELL* cell) const;
};

class TESForm
{
public:
    virtual ~TESForm();

    TESFile* GetFile(std::int32_t index) const;

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

struct INTERIOR_DATA
{
    std::uint8_t unk00[0x5C];
    // 5C: an offset kept for the cell's own file
    std::uint32_t unk5C;
};
static_assert(0x60 == sizeof(INTERIOR_DATA), "interior data is 0x60 bytes");

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kInteriorFlag = 1 << 0
    };

    INTERIOR_DATA* InteriorDataOrNull() const { return (cellFlags & kInteriorFlag) ? cellData : nullptr; }

    std::uint32_t GetInteriorFileOffset(TESFile* file) const;

    std::uint8_t unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x6];
    std::uint8_t unk48[0x20];
    // 68: interior lighting data (an exterior cell keeps its grid data here)
    INTERIOR_DATA* cellData;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags sit at 0x40");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "the cell data pointer sits at 0x68");
