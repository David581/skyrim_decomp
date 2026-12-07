// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESForm, TESFile: EXE_RTTI
// TESObjectCELL::SetTempDataOffset, TESForm::GetFile, cellFlags, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::Function1ce8b0, TESFile::Function1cb700, tempDataOffset, kInteriorFlag, unk08, unk10, unk30, unk42, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESWorldSpace;

class TESFile
{
public:
    // Guess: the file this one was merged into, or null.
    TESFile* Function1ce8b0();
    // Guess: records the cell's temporary data offset in this file's own table.
    void Function1cb700(TESObjectCELL* cell, std::uint32_t offset);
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

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kInteriorFlag = 1 << 0
    };

    void SetTempDataOffset(TESFile* file, std::uint32_t offset);

    std::uint8_t unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x6];
    std::uint8_t unk48[0xE0];
    // 128: an exterior cell's world space; an interior cell keeps its temporary data offset here
    union
    {
        TESWorldSpace* worldSpace;
        std::uint32_t tempDataOffset;
    };
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags sit at 0x40");
static_assert(offsetof(TESObjectCELL, tempDataOffset) == 0x128, "the shared slot sits at 0x128");
