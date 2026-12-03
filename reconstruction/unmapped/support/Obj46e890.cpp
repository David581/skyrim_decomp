// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x46e890 Obj46e890::Function46e890
// CI hash: 0x46e890 ?Function46e890@Obj46e890@@QEBA_NI@Z
#include "Obj46e890.h"

// The flag of one entry of the static table.
bool Obj46e890::Function46e890(std::uint32_t index) const
{
    return s_entries46e890[index].flag;
}
