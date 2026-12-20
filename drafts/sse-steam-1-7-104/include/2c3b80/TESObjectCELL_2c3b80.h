// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; shape follows the matched TESObjectCELL_2c3c00 sibling unit; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESForm, TESFile: EXE_RTTI
// TESForm::GetFile, TESObjectCELL::cellFlags, TESFile, TESFile::GetLastParent: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2c3b80, TESFile::Function1cb640, tempDataOffset, kInteriorFlag, unk08, unk10, unk18, unk20, unk42, unk48: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESWorldSpace;

class TESFile
{
public:
    // Guess: the file this one was merged into, or null; the same callee the
    // TESObjectCELL_2c3c00 unit calls.
    TESFile* GetLastParent();
    // Guess: reads the offset this file recorded for a cell whose own slot the cell cannot use.
    std::uint32_t Function1cb640(TESObjectCELL* a_cell);
};

class TESForm
{
public:
    virtual ~TESForm();

    TESFile* GetFile(std::int32_t a_index) const;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kInteriorFlag = 1 << 0
    };

    // Reads the temporary-data offset an interior cell keeps for one loaded file, or the copy the
    // file itself records when the cell came from another file.
    std::uint32_t Function2c3b80(TESFile* a_file);

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
    std::uint8_t  unk42[0x6];   // 42
    std::uint8_t  unk48[0xE0];  // 48
    // 128: an exterior cell keeps its world space here; an interior cell its temporary data offset
    union
    {
        TESWorldSpace* worldSpace;
        std::uint32_t  tempDataOffset;
    };
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags sit at 0x40");
static_assert(offsetof(TESObjectCELL, tempDataOffset) == 0x128, "the shared slot sits at 0x128");
