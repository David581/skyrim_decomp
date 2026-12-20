// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1104f80, Function1104f80, unk28: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Obj1104f80
{
public:
    std::uint32_t Function1104f80() const;
    std::uint8_t unk00[0x28];  // 00
    std::uint32_t unk28;  // 28
};
