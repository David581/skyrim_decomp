// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x44d640 (unmapped/support/Function_44d640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_44f1b0, Function_44f1b0::Function44f1b0, TESFile_44f1b0, BSFixedString_44f1b0, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, unk000, bigEndian, flags08, raw: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

class TESFile_44f1b0
{
public:
    std::uint32_t GetCurrentSubRecordType();
    bool          ReadData(void* a_buf, std::uint32_t a_size);
    bool          SeekNextSubrecord();

    std::uint8_t unk000[0x2E9];  // 000
    std::uint8_t bigEndian;      // 2E9
};

static_assert(offsetof(TESFile_44f1b0, bigEndian) == 0x2E9, "bigEndian offset");

class BSFixedString_44f1b0
{
public:
    BSFixedString_44f1b0& operator=(const char* a_rhs);
    std::uint64_t raw;
};

class Function_44f1b0
{
public:
    virtual ~Function_44f1b0();
    void Function44f1b0(TESFile_44f1b0* a_file);  // compared: 0x44f1b0

    std::uint64_t flags08;  // 08
};

static_assert(offsetof(Function_44f1b0, flags08) == 0x8, "flags08 offset");
