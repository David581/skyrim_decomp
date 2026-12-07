// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSSystemFileStorage, BSSystemFile, GetSize, attributes, goodForRead, unk30, unk31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile::DoGetSize, Attributes, Attributes::lastError, Attributes::handle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorage::Slot02, Slot03, Slot04, Slot05, BSStorage::unknown08, BSSystemFile::unk04, BSSystemFile::RecordError, kStickyBits, unk33: GUESS(low)
#pragma once

#include <cstdint>

class BSSystemFile
{
public:
    // Bits 29 and 31 of the error word survive a new result.
    static constexpr std::uint32_t kStickyBits = 0xA0000000;

    std::uint32_t DoGetSize(std::uint64_t* size);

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
    virtual std::uint32_t GetSize() = 0;
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();

    // 08
    std::uint64_t unknown08[0x3];
};

class BSSystemFileStorage : public BSStorage
{
public:
    // The result is 32 bits wide: the success path reads only the low half of the size.
    std::uint32_t GetSize() override;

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
