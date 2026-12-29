// Source exposure: binary-analysis (the pinned image listing and merged units FreeFunction_1568ab0 and Unlock118990).
// Code origin: original reconstruction of flag and technique selection from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormatLightingTechnique, flags, name, capacity, technique: GUESS(low); role inferred from neighbouring shader functions and flag decoding
// 0x154b270 FormatLightingTechnique
// CI hash: 0x154b270 ?FormatLightingTechnique@@YAXIPEADI@Z
// Adapted bodies: none
#include "FreeFunction_154b270.h"

// Format the two counts first, then append the enabled options and the technique name.
void FormatLightingTechnique(std::uint32_t flags, char* name, std::uint32_t capacity)
{
    Unlock118990::Function118990(name, capacity, kText_1b474b0, (flags >> 3) & 7, (flags >> 6) & 7);
    const std::uint32_t technique = (flags >> 24) & 0x3F;
    if (flags & 0x1) {
        strcat_s(name, capacity, kText_1b474c4);
    }
    if (flags & 0x2) {
        strcat_s(name, capacity, kText_1b474c8);
    }
    if (flags & 0x4) {
        strcat_s(name, capacity, kText_1b474cc);
    }
    if (flags & 0x200) {
        strcat_s(name, capacity, kText_1b474d0);
    }
    if (flags & 0x400) {
        strcat_s(name, capacity, kText_1b474d4);
    }
    if (flags & 0x2000) {
        strcat_s(name, capacity, kText_1b474d8);
    }
    if (flags & 0x4000) {
        strcat_s(name, capacity, kText_1b474dc);
    }
    if (flags & 0x800) {
        strcat_s(name, capacity, kText_1b474e4);
    }
    if (flags & 0x1000) {
        strcat_s(name, capacity, kText_1b474e8);
    }
    if ((flags & 0x8000) && technique != 6) {
        strcat_s(name, capacity, kText_1b474ec);
    }
    if (flags & 0x20000) {
        strcat_s(name, capacity, kText_1b474f4);
    }
    if (flags & 0x40000) {
        strcat_s(name, capacity, kText_1b474fc);
    }
    if (flags & 0x100000) {
        strcat_s(name, capacity, kText_1b47504);
    }
    if (flags & 0x200000) {
        strcat_s(name, capacity, kText_1b4750c);
    }
    if (flags & 0x80000) {
        strcat_s(name, capacity, kText_1b47518);
    }
    if ((flags & 0x8000) && technique == 6) {
        strcat_s(name, capacity, kText_1b47528);
    }
    if (flags & 0x800000) {
        strcat_s(name, capacity, kText_1b47534);
    }

    switch (technique) {
    case 0:
        break;
    case 1:
        strcat_s(name, capacity, kText_1b47538);
        break;
    case 2:
        strcat_s(name, capacity, kText_1b47540);
        break;
    case 3:
        strcat_s(name, capacity, kText_1b47548);
        break;
    case 4:
        strcat_s(name, capacity, kText_1b47558);
        break;
    case 5:
        strcat_s(name, capacity, kText_1b47560);
        break;
    case 6:
        strcat_s(name, capacity, kText_18a8d20);
        break;
    case 7:
        strcat_s(name, capacity, kText_1b47570);
        break;
    case 8:
        strcat_s(name, capacity, kText_1b4757c);
        break;
    case 19:
        strcat_s(name, capacity, kText_1b47588);
        break;
    case 9:
        strcat_s(name, capacity, kText_1b47598);
        break;
    case 18:
        strcat_s(name, capacity, kText_1b475a0);
        break;
    case 11:
        strcat_s(name, capacity, kText_1b475b0);
        break;
    case 12:
        strcat_s(name, capacity, kText_18191f0);
        break;
    case 13:
        strcat_s(name, capacity, kText_1b475c4);
        break;
    case 15:
        strcat_s(name, capacity, kText_1b475d0);
        break;
    case 14:
        strcat_s(name, capacity, kText_1b475e0);
        break;
    case 16:
        strcat_s(name, capacity, kText_1853138);
        break;
    default:
        strcat_s(name, capacity, kText_1b58894);
        break;
    }
}
