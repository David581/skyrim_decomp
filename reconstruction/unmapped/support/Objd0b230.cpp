// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd0b190 (unmapped/support/Objd0b190): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xd0b230 Objd0b230::Functiond0b230
// CI hash: 0xd0b230 ?Functiond0b230@Objd0b230@@SANXZ
#include "Objd0b230.h"

// Reads the stored bits back as a double.
double Objd0b230::Functiond0b230()
{
    union
    {
        std::uint64_t bits;
        double        value;
    } constant;
    constant.bits = s_bitsd0b230;
    return constant.value;
}
