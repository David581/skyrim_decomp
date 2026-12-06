// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLODTriShape, NiTriShape: EXE_RTTI
// lodMode, flags02, lodTriangleCounts: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLODTriShape::GetLODIndexCount, kLODActive, unk008, unk10a, unk10c, unk110, unk144: GUESS(low)
// NiTriShape size: CRASHLOGGER_PDB(59818@2026.10.24); 0x138 bytes, as in the generated layout
// BSLODTriShape size: CRASHLOGGER_PDB(59818@2026.10.24); 0x148 bytes, as in the generated layout
#pragma once

#include <cstdint>

class NiTriShape
{
public:
    virtual ~NiTriShape();

    std::uint8_t unk008[0x100];
    // 108
    std::uint8_t lodMode;
    std::uint8_t flags02;
    std::uint16_t unk10a;
    std::uint32_t unk10c;
    // 110
    std::uint8_t unk110[0x28];
};
static_assert(0x138 == sizeof(NiTriShape), "the CrashLogger layout gives this size");

class BSLODTriShape : public NiTriShape
{
public:
    // The top bit of lodMode marks a shape split into levels; the low bits count them.
    static constexpr std::uint32_t kLODActive = 0x80;

    // Returns the number of triangle indices over all levels in use.
    std::uint32_t GetLODIndexCount() const;

    // 138
    std::uint32_t lodTriangleCounts[3];
    std::uint32_t unk144;
};
static_assert(0x148 == sizeof(BSLODTriShape), "the CrashLogger layout gives this size");
