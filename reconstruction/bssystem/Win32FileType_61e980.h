// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Win32FileType, Function61e980: GUESS(low)
// unk00, unk58, unk5C, unk170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Win32FileType
{
public:
    std::uint8_t unk00[0x58];  // 00
    std::int32_t unk58;        // 58
    std::uint8_t unk5C[0x114]; // 5C
    std::int32_t unk170;       // 170

    std::int32_t Function61e980();  // 0x61e980
};
static_assert(offsetof(Win32FileType, unk58) == 0x58, "Win32FileType::unk58 offset");
static_assert(offsetof(Win32FileType, unk170) == 0x170, "Win32FileType::unk170 offset");
