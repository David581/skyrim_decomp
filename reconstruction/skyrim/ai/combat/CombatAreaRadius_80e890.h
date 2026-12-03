// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaRadius, CombatArea: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatArea::unknown08, CombatAreaRadius::IsWithinRadius, center, unknown3C, radius: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The PDB gives the base two vtable pointers and 0x20 further bytes; only the size matters here.
class CombatArea
{
public:
    virtual ~CombatArea();  // 00

    std::uint8_t unknown08[0x28];  // 08
};
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

class CombatAreaRadius : public CombatArea
{
public:
    // True when a_point lies strictly inside the area's sphere grown by a_margin.
    bool IsWithinRadius(const NiPoint3& a_point, float a_margin) const;

    NiPoint3     center;          // 30
    std::uint8_t unknown3C[0xC];  // 3C
    float        radius;          // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");
