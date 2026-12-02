// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkVtableClassRegistry: EXE_RTTI
// hkVtableClassRegistry::Functionb2ebb0, pad00, map, Mapb2ebb0, Mapb2ebb0::Functionaa6a60, g_vtableRegistryTag: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint8_t g_vtableRegistryTag[];

class Mapb2ebb0
{
public:
    void Functionaa6a60(const void* a_tag, const void* a_key, void* a_value);
};

class hkVtableClassRegistry
{
public:
    void Functionb2ebb0(const void* a_key, void* a_value);  // compared: 0xb2ebb0

    std::uint8_t pad00[0x10];
    Mapb2ebb0    map;  // 10
};
