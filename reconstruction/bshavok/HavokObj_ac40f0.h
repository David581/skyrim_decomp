// Source exposure: mixed (pinned image listing and project reconstructions, CommonLibSSE-NG declarations and CrashLogger PDB and 2013 symbol map names through hkReferencedObject_af3a50.h).
// Code origin: partial layout adapted from HavokObj_c48050.h at 11a32904bc using the pinned image.
// SPDX-License-Identifier: CC0-1.0
// HavokObj_ac40f0, header, unk10, Record, records, octets: GUESS(low) STANDIN; only the element widths are known from the buffer sizes
// hkReferencedObject, hkArray: from the included header, labelled there
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Partial view with the reference-counted base represented as a member.
class HavokObj_ac40f0
{
public:
    ~HavokObj_ac40f0();

    using Record = std::array<std::uint64_t, 4>;
    static_assert(sizeof(Record) == 32, "Record stride");

    hkReferencedObject    header;  // 00
    std::uint64_t         unk10;   // 10
    hkArray<Record>       records; // 18
    hkArray<std::uint8_t> octets;  // 28
};
static_assert(offsetof(HavokObj_ac40f0, records) == 0x18, "Record array offset");
static_assert(offsetof(HavokObj_ac40f0, octets) == 0x28, "Octet array offset");
