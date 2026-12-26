// Source exposure: mixed (CrashLogger PDB names; one community declaration; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the assignment of hkHalf follows the merged bshavok/hkpMotion.h (marked MIT for its community declarations; the body followed here is original there); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc251b0: STANDIN GUESS(low); the class is not identified
// Objc251b0::Functionc251b0, unk00, unk0C, unk0E, unk10, unk14, unk18: GUESS(low)
// hkHalf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkHalf::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declaration, the body is that of hkpMotion.h
// hkHalf::value, a_value: GUESS(low)
// hkHalf is declared again: in the merged bshavok/hkpMotion.h its assignment returns nothing, while CommonLibSSE-NG (include/RE/H/hkBaseTypes.h) declares it with this signature, returning the object.
#pragma once

#include <cstddef>
#include <cstdint>

// The upper sixteen bits of a float.
class hkHalf
{
public:
    // Keeps the sign, the exponent and the first bits of the mantissa.
    hkHalf& operator=(const float& a_value)
    {
        value = static_cast<std::int16_t>(*reinterpret_cast<const std::int32_t*>(&a_value) >> 16);
        return *this;
    }

    std::int16_t value;  // 00
};
static_assert(sizeof(hkHalf) == 0x02, "hkHalf size");

class Objc251b0
{
public:
    void Functionc251b0();  // compared: 0xc251b0

    std::uint8_t  unk00[0xC];  // 00
    hkHalf        unk0C;       // 0C
    hkHalf        unk0E;       // 0E
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
};
static_assert(offsetof(Objc251b0, unk0C) == 0x0C, "Objc251b0::unk0C offset");
static_assert(offsetof(Objc251b0, unk0E) == 0x0E, "Objc251b0::unk0E offset");
static_assert(offsetof(Objc251b0, unk14) == 0x14, "Objc251b0::unk14 offset");
static_assert(offsetof(Objc251b0, unk18) == 0x18, "Objc251b0::unk18 offset");
