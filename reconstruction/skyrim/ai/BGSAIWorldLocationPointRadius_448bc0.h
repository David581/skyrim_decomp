// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocationPointRadius, BGSAIWorldLocationPointRadius::BGSAIWorldLocationPointRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// Point3, x, y, z, g_zeroPoint, point, pad14, unk18, unk20, unk28, unk2C, unk30, unk31: GUESS(low)
#pragma once

#include <cstdint>

struct Point3
{
    Point3(const Point3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern Point3 g_zeroPoint;

class BGSAIWorldLocationPointRadius
{
public:
    virtual ~BGSAIWorldLocationPointRadius();

    BGSAIWorldLocationPointRadius();  // compared: 0x448bc0

    Point3        point;  // 08
    std::uint32_t pad14;  // 14
    void*         unk18;  // 18
    void*         unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    bool          unk30;  // 30
    bool          unk31;  // 31
};
