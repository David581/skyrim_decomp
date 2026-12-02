// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AbstractHeap: EXE_RTTI
// AbstractHeap::Functionced210, AbstractHeap::Functioncec380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AbstractHeap
{
public:
    void* Functioncec380(std::size_t a_size, std::size_t a_alignment, bool a_flag);
    void* Functionced210(std::size_t a_size, std::uint32_t a_alignment);  // compared: 0xced210
};
