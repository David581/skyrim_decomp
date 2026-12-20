// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BGSPackageDataObjectList: STANDIN EXE_RTTI
// BGSPackageDataObjectList::Unk_04: GUESS(low)
// Function451d60Sub, unk00, unk10, unk20, unk28, unk30, g_unk14219e55c: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Function451d60Sub {
    std::uint8_t unk00[0x10];
    std::uint32_t unk10;
};
static_assert(offsetof(Function451d60Sub, unk10) == 0x10, "unk10 sits at 0x10");

struct BGSPackageDataObjectList {
    std::uint8_t unk00[0x20];
    const Function451d60Sub* unk20;
    std::uint8_t unk28[0x8];
    std::uint32_t unk30;

    std::uint32_t* Unk_04(std::uint32_t* out) const;  // compared: 0x451d60
};
static_assert(offsetof(BGSPackageDataObjectList, unk20) == 0x20, "unk20 sits at 0x20");
static_assert(offsetof(BGSPackageDataObjectList, unk30) == 0x30, "unk30 sits at 0x30");

extern const std::uint32_t g_unk14219e55c;

// Copies either the global fallback value or sub-object field into out and returns out.
