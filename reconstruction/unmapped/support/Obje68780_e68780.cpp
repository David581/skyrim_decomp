// Source exposure: mixed (the pinned image listing; through the included unmapped/support/Obje68510.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe68780 Obje68780::Obje68780
// CI hash: 0xe68780 ??0Obje68780@@QEAA@XZ
// Adapted bodies: none
// Labels: in the header.
#include "Obje68780_e68780.h"

// The box starts inside out, the four bytes at 004 start at one and unk1A8 with its thirty lowest bits set; everything
// else starts at zero or empty.
Obje68780::Obje68780() :
    unk00(0), unk04{ 1, 1, 1, 1 }, unk08(false), unk10(), unk28(), unk40(), unk58(), unk78(), unk98(), unkB8(), unkD8(),
    unkF0(), unk110(), unk128(), unk140(), unk158(), unk170(), unk190(), unk1A8(0x3FFFFFFF), minX(kLargest),
    minY(kLargest), maxX(-kLargest), maxY(-kLargest), unk1C0(0), unk1C8(), unk1E0(), unk208(), unk220(), unk238(),
    unk258(), unk278(), unk298(), unk2B8(), unk2D8(), unk2F8(), unk318(), unk338(), unk358(0), unk360(0)
{}
