// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSSoundHandle, handle: GUESS(low)
// BSSoundHandle::Functioncc9c10: GUESS(low)
// Functionccc830: GUESS(low) STANDIN; owner and signature unknown, return type taken as void from a tail call.
#pragma once

#include <cstdint>

#include "../leaves/StaticDataReaders.h"

void Functionccc830(unsigned long long a_value, std::int32_t a_handle);

class BSSoundHandle
{
public:
    void Functioncc9c10();  // 00

    std::int32_t handle;  // 00
};
