// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd0b190 (unmapped/support/Objd0b190): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xd0b1b0 Objd0b1b0::Functiond0b1b0
// CI hash: 0xd0b1b0 ?Functiond0b1b0@Objd0b1b0@@SANXZ
#include "Objd0b1b0.h"

// Reads the stored bits back as a double.
double Objd0b1b0::Functiond0b1b0()
{
    union
    {
        std::uint64_t bits;
        double        value;
    } constant;
    constant.bits = s_bitsd0b1b0;
    return constant.value;
}
