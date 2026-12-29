// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SmallValueab25b0, Set, type, unk04, unk08, storage, kStorageSize, a_value, a_type, properties: GUESS(low) STANDIN; the owner is not identified
// GetTypeProperties_ab1570: CRASHLOGGER_PDB(59818@2026.10.24); declared in ClassMemberaa9460.h
// TypePropertiesaa9460: labelled in ClassMemberaa9460.h
// Owneraa5f70: labelled in bshavok/Owneraa5f70.h; copies bytes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Owneraa5f70.h"
#include "ClassMemberaa9460.h"

// A small value with the number of its type.
class SmallValueab25b0
{
public:
    static constexpr std::uint32_t kStorageSize = 0x40;

    // Copies a value of the type; returns 0, or 1 when the value does not fit.
    int Set(const void* a_value, int a_type);  // compared: 0xab25b0

    int           type;           // 00
    std::uint32_t unk04;          // 04
    std::uint64_t unk08;          // 08
    std::uint8_t  storage[kStorageSize];  // 10
};
static_assert(offsetof(SmallValueab25b0, storage) == 0x10, "storage offset");
