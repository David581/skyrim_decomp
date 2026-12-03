// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::Function2c4c60, RecordHeader2c4c60, RecordHeader2c4c60::type, RecordHeader2c4c60::size, RecordHeader2c4c60::flags, RecordHeader2c4c60::id, ConvertFormType, g_tes4RecordType, IsCellChildHeaderId, IsCellChildFormType: GUESS(low); the callee at 0x1e5c10 maps a record type to a form type
#pragma once

#include <cstdint>

struct RecordHeader2c4c60
{
    std::uint32_t type;   // 00
    std::uint32_t size;   // 04
    std::uint32_t flags;  // 08
    std::uint32_t id;     // 0C
};

std::uint8_t ConvertFormType(std::uint32_t a_recordType);

extern std::uint32_t g_tes4RecordType;

class TESObjectCELL
{
public:
    static bool Function2c4c60(const RecordHeader2c4c60* a_header);  // compared: 0x2c4c60
};
