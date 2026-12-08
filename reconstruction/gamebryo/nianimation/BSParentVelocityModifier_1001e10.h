// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParentVelocityModifier, NiPSysData: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiParticleInfo, NiParticleInfo::velocity, NiPSysData::particleInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSParentVelocityModifier::ApplyParentVelocity, parentVelocity, positionScale, NiPoint3::operator-=, NiPoint3::operator*, unk*: GUESS(low)
// NiParticleInfo size: CRASHLOGGER_PDB(59818@2026.10.24); 0x20 bytes, as in the generated layout
// Adapted bodies: none known. The origin check reports NiPoint3::operator* as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (CC0-1.0), and NiPoint3::operator-= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// NiPoint3::operator-= and NiPoint3::operator* resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66 and :43 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= and NiPoint3::operator* (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator-= and NiPoint3::operator* (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= and NiPoint3::operator* (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator-= and NiPoint3::operator* (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

class NiPoint3
{
public:
    NiPoint3 operator*(float factor) const
    {
        return NiPoint3{ x * factor, y * factor, z * factor };
    }

    NiPoint3& operator-=(const NiPoint3& other)
    {
        x -= other.x;
        y -= other.y;
        z -= other.z;
        return *this;
    }

    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "three floats");

struct NiParticleInfo
{
    // 00
    NiPoint3 velocity;
    // 0C
    std::uint8_t unk0C[0x14];
};
static_assert(sizeof(NiParticleInfo) == 0x20, "particle record size per the CrashLogger layout");

class NiPSysData
{
public:
    // 00
    std::uint8_t unk00[0x90];
    // 90
    NiParticleInfo* particleInfo;
};

class BSParentVelocityModifier
{
public:
    // Adds the parent's velocity to one particle and moves the particle back by the scaled velocity.
    void ApplyParentVelocity(NiPSysData* data, std::uint16_t particle, NiPoint3* positions);  // compared: 0x1001e10

    // 00
    std::uint8_t unk00[0x30];
    // 30
    float positionScale;
    // 34
    std::uint8_t unk34[0x14];
    // 48
    NiPoint3 parentVelocity;
};
