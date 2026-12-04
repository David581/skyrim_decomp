// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd0b190 Objd0b190::Functiond0b190
// CI hash: 0xd0b190 ?Functiond0b190@Objd0b190@@SANXZ
// Adapted bodies: none.
#include "Objd0b190.h"

// Reads the stored bits back as a double.
double Objd0b190::Functiond0b190()
{
    union
    {
        std::uint64_t bits;
        double        value;
    } constant;
    constant.bits = s_bitsd0b190;
    return constant.value;
}
