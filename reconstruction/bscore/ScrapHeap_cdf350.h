// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ScrapHeap: EXE_RTTI
// ScrapHeap::Functioncdf350, ScrapHeap::Functioncdf660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    void* Functioncdf660(void* a_block, std::size_t a_size);
    void* Functioncdf350(void* a_block, std::uint32_t a_size);  // compared: 0xcdf350
};
