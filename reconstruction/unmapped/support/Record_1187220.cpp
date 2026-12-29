// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1187220 Record_1187220::operator=
// CI hash: 0x1187220 ??4Record_1187220@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none.
#include "Record_1187220.h"

// Takes over every value of a_other.
// NOTE: original copies unkD8 before unkC0.
Record_1187220& Record_1187220::operator=(const Record_1187220& a_other)
{
    unk00 = a_other.unk00;
    unk08 = a_other.unk08;
    unk0C = a_other.unk0C;
    unk10 = a_other.unk10;
    unk14 = a_other.unk14;
    unk18 = a_other.unk18;
    unk1C = a_other.unk1C;
    unk20[0] = a_other.unk20[0];
    unk20[1] = a_other.unk20[1];
    unk20[2] = a_other.unk20[2];
    unk20[3] = a_other.unk20[3];
    unkA0 = a_other.unkA0;
    unkA8 = a_other.unkA8;
    unkAC = a_other.unkAC;
    unkB0 = a_other.unkB0;
    unkB4 = a_other.unkB4;
    unkB8 = a_other.unkB8;
    unkBC = a_other.unkBC;
    unkD8 = a_other.unkD8;
    unkC0 = a_other.unkC0;
    unkC4 = a_other.unkC4;
    unkC8 = a_other.unkC8;
    unkCC = a_other.unkCC;
    unkD0 = a_other.unkD0;
    unkD4 = a_other.unkD4;
    unkDC = a_other.unkDC;
    unkE0 = a_other.unkE0;
    unkE8 = a_other.unkE8;
    return *this;
}
