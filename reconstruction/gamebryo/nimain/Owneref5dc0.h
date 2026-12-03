// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xfe5330 (gamebryo/nimain/BSMultiBoundSphere_fe5330): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:25
// SPDX-License-Identifier: CC0-1.0
// NiStream, NiPoint3: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Functionef5dc0, Owneref5dc0: GUESS(low) STANDIN
// BSMultiBoundShape: GUESS(low) STANDIN
#pragma once
#include "BSMultiBoundSphere_fe5330.h"

class Owneref5dc0 : public BSMultiBoundShape
{
public:
    void Functionef5dc0(NiStream& a_stream);

    unsigned char pad18[12];
    NiPoint3 center;
    float radius;
};
static_assert(offsetof(Owneref5dc0, center) == 0x24, "center offset");
static_assert(offsetof(Owneref5dc0, radius) == 0x30, "radius offset");
static_assert(sizeof(Owneref5dc0) == 0x34, "Owneref5dc0 size");
