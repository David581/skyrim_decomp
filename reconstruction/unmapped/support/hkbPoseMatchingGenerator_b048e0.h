// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// hkbPoseMatchingGenerator: STANDIN EXE_RTTI
// hkbPoseMatchingGenerator::Unk_06: GUESS(low)
// Adapted bodies: none
// a_context, unk00, unkC8, unkD1, id0C0, id0C4, flagD0, flagE4: GUESS(low)
#pragma once

#include <cstdint>

struct hkbPoseMatchingGenerator {
    std::uint8_t unk00[0xC0];  // 0x00
    std::uint32_t id0C0;       // 0xC0
    std::uint32_t id0C4;       // 0xC4
    std::uint8_t unkC8[8];     // 0xC8
    bool flagD0;               // 0xD0
    std::uint8_t unkD1[0x13];  // 0xD1
    bool flagE4;               // 0xE4

    void Unk_06(void* a_context, const std::uint32_t* a_key);  // compared: 0xb048e0
};
static_assert(sizeof(hkbPoseMatchingGenerator) == 0xE8, "hkbPoseMatchingGenerator size");

