// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager: EXE_RTTI
// BGSSaveLoadManager::Function623410, pad00, flag2B1, flag2B2, pad2B3, flag2F0: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveLoadManager
{
public:
    bool Function623410() const;  // compared: 0x623410

    std::uint8_t pad00[0x2B1];
    bool         flag2B1;  // 2B1
    bool         flag2B2;  // 2B2
    std::uint8_t pad2B3[0x3D];
    bool         flag2F0;  // 2F0
};
