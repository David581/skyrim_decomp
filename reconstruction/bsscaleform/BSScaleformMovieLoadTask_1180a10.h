// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1180a10: GUESS(low) STANDIN
// PrimaryBase1180a10, SecondaryBase1180a10, PrimaryBase1180a10::unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class PrimaryBase1180a10
{
public:
    virtual ~PrimaryBase1180a10();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(PrimaryBase1180a10) == 0x10, "PrimaryBase1180a10 size");

class SecondaryBase1180a10
{
public:
    virtual ~SecondaryBase1180a10();  // 00
};

class BSScaleformMovieLoadTask_1180a10 : public PrimaryBase1180a10, public SecondaryBase1180a10
{
public:
    BSScaleformMovieLoadTask_1180a10();
    ~BSScaleformMovieLoadTask_1180a10() override;
};
