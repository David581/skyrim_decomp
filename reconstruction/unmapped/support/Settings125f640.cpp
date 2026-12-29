// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x125f640 Settings125f640::operator=
// CI hash: 0x125f640 ??4Settings125f640@@QEAAAEAV0@AEBV0@@Z
#include "Settings125f640.h"

// Copies every member but the first.
Settings125f640& Settings125f640::operator=(const Settings125f640& a_other)
{
    if (this != &a_other) {
        unk008 = a_other.unk008;
        unk018 = a_other.unk018;
        unk028 = a_other.unk028;
        unk038 = a_other.unk038;
        unk048 = a_other.unk048;
        unk058 = a_other.unk058;
        unk068 = a_other.unk068;
        unk078 = a_other.unk078;
        unk088 = a_other.unk088;
        unk098 = a_other.unk098;
        unk0A0 = a_other.unk0A0;
        unk0B0 = a_other.unk0B0;
        unk0C0 = a_other.unk0C0;
        unk0C8 = a_other.unk0C8;
        unk0D0 = a_other.unk0D0;
        unk0F8 = a_other.unk0F8;
        unk100 = a_other.unk100;
        unk101 = a_other.unk101;
        unk102 = a_other.unk102;
        unk103 = a_other.unk103;
        unk104 = a_other.unk104;
        unk105 = a_other.unk105;
        unk106 = a_other.unk106;
        unk107 = a_other.unk107;
        unk108 = a_other.unk108;
        unk109 = a_other.unk109;
        unk10A = a_other.unk10A;
        unk10B = a_other.unk10B;
        unk10C = a_other.unk10C;
        unk10D = a_other.unk10D;
        unk10E = a_other.unk10E;
        unk10F = a_other.unk10F;
        unk110 = a_other.unk110;
        unk111 = a_other.unk111;
        unk112 = a_other.unk112;
        unk114 = a_other.unk114;
        unk118 = a_other.unk118;
        unk120 = a_other.unk120;
        unk130 = a_other.unk130;
        unk138 = a_other.unk138;
        unk140 = a_other.unk140;
        unk148 = a_other.unk148;
        unk150 = a_other.unk150;
        unk154 = a_other.unk154;
        unk158 = a_other.unk158;
        unk160 = a_other.unk160;
        unk168 = a_other.unk168;
        unk170 = a_other.unk170;
        unk178 = a_other.unk178;
        unk180 = a_other.unk180;
        unk188 = a_other.unk188;
        unk190 = a_other.unk190;
        unk1A0 = a_other.unk1A0;
        unk1B0 = a_other.unk1B0;
        unk1C8 = a_other.unk1C8;
        unk1E0 = a_other.unk1E0;
        unk1F8 = a_other.unk1F8;
        unk210 = a_other.unk210;
        unk228 = a_other.unk228;
        unk240 = a_other.unk240;
        unk258 = a_other.unk258;
        unk259 = a_other.unk259;
        unk260 = a_other.unk260;
        unk270 = a_other.unk270;
        unk280 = a_other.unk280;
        unk288 = a_other.unk288;
        unk290 = a_other.unk290;
        unk298 = a_other.unk298;
        unk2A0 = a_other.unk2A0;
    }
    return *this;
}
