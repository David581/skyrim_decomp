// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_44d640, Function_44d640::Function44d640, TESFile_44d640, BSFixedString_44d640, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, unk000, bigEndian, flags08, raw: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

class TESFile_44d640
{
public:
    std::uint32_t GetCurrentSubRecordType();  // 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // 0x1cdd10
    bool          SeekNextSubrecord();  // 0x1cdc60

    std::uint8_t unk000[0x2E9];  // 000
    std::uint8_t bigEndian;      // 2E9
};
static_assert(offsetof(TESFile_44d640, bigEndian) == 0x2E9, "bigEndian offset");

class BSFixedString_44d640
{
public:
    BSFixedString_44d640& operator=(const char* a_rhs);  // 0xeb1120
    std::uint64_t raw;
};

class Function_44d640
{
public:
    virtual ~Function_44d640();
    void Function44d640(TESFile_44d640* a_file);  // compared: 0x44d640

    std::uint64_t flags08;  // 08
};
static_assert(offsetof(Function_44d640, flags08) == 0x8, "flags08 offset");
