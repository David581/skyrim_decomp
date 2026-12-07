// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSSystemFileStorage, BSSystemFile, attributes, goodForRead, unk30, unk31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Attributes, Attributes::lastError, Attributes::handle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemFileStorage::ReadPosition, BSSystemFile::Moveec0670, BSStorage::Slot01, Slot03, Slot04, Slot05, BSStorage::unknown08, BSSystemFile::unk04, BSSystemFile::RecordError, kStickyBits, kFromCurrent, unk33: GUESS(low)
#pragma once

#include <cstdint>

class BSSystemFile
{
public:
    // Bits 29 and 31 of the error word survive a new result.
    static constexpr std::uint32_t kStickyBits = 0xA0000000;
    // Origin argument that measures the move from the current position.
    static constexpr std::uint32_t kFromCurrent = 1;

    std::uint32_t Moveec0670(std::int64_t distance, std::uint32_t origin, std::uint64_t* position);

    void RecordError(std::uint32_t error) { lastError = (lastError & kStickyBits) | error; }

    // 00
    std::uint32_t lastError;
    // 04
    std::uint32_t unk04;
    // 08
    void* handle;
};

class BSStorage
{
public:
    virtual ~BSStorage();
    virtual void Slot01();
    virtual void ReadPosition(std::uint64_t* position) = 0;
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();

    // 08
    std::uint64_t unknown08[0x3];
};

class BSSystemFileStorage : public BSStorage
{
public:
    void ReadPosition(std::uint64_t* position) override;

    // 20
    BSSystemFile attributes;
    // 30
    bool unk30;
    // 31
    bool unk31;
    // 32
    bool goodForRead;
    // 33
    std::uint8_t unk33[0x5];
};
static_assert(0x38 == sizeof(BSSystemFileStorage), "file storage is 0x38 bytes");
