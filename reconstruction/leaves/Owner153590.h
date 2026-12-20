// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Owner153590, Function153590, Form153590, formType, Function154440: GUESS(low) STANDIN
#pragma once
#include <cstdint>
struct Form153590
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
extern "C" Form153590* Function154440(std::uint32_t a_type);
class Owner153590
{
public:
    static Form153590* Function153590(std::uint32_t a_type);
};
