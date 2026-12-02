// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkVtableClassRegistry: EXE_RTTI
// hkVtableClassRegistry::Functionb2ebd0, pad00, map, Mapb2ebd0, Mapb2ebd0::Functionaa6960: GUESS(low)
#pragma once

#include <cstdint>

class Mapb2ebd0
{
public:
    void* Functionaa6960(const void* a_key, void* a_default);
};

class hkVtableClassRegistry
{
public:
    void* Functionb2ebd0(const void* const* a_object);  // compared: 0xb2ebd0

    std::uint8_t pad00[0x10];
    Mapb2ebd0    map;  // 10
};
