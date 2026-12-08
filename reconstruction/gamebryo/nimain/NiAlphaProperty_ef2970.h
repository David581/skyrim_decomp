// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAlphaProperty, NiProperty, NiObject: EXE_RTTI
// NiProperty size: CRASHLOGGER_PDB(59818@2026.10.24); 0x30 bytes, as in the generated layout
// alphaThreshold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// modeBits: GUESS(low)
// NiAlphaProperty::IsEqual, NiProperty::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FlagBit, FlagField, unk08: GUESS(low)
#pragma once

#include <cstdint>

class NiObject;

class NiProperty
{
public:
    virtual ~NiProperty();
    virtual bool IsEqual(NiObject* object);

    std::uint8_t unk08[0x28];
};
static_assert(0x30 == sizeof(NiProperty), "the alpha fields start after the base property (CrashLogger layout)");

class NiAlphaProperty : public NiProperty
{
public:
    bool IsEqual(NiObject* object) override;

    // One bit of a flag word, counted from the lowest; the word is taken by value.
    static bool FlagBit(std::uint16_t word, std::uint32_t index) { return ((word >> index) & 1) != 0; }

    // A group of flag bits, moved down to bit zero.
    static std::uint16_t FlagField(std::uint16_t word, std::uint16_t mask, std::uint32_t shift) { return static_cast<std::uint16_t>((word & mask) >> shift); }

    // 30
    std::uint16_t modeBits;
    // 32
    std::uint8_t alphaThreshold;
};
