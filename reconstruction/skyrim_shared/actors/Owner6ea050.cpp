// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x6af630 (skyrim_shared/actors/Character_6af630): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0x6ea050 Owner6ea050::Function6ea050
// CI hash: 0x6ea050 ?Function6ea050@Owner6ea050@@QEBAEXZ
#include "Owner6ea050.h"

// Returns bit 2 of the flags byte at offset 0x27B as 0 or 1.
std::uint8_t Owner6ea050::Function6ea050() const
{
    return (flags136 >> 6) & 1;
}
