// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x494a00 Obj494a00::Function494a00
// CI hash: 0x494a00 ?Function494a00@Obj494a00@@QEBA_NI@Z
#include "Obj494a00.h"

// The flag of one entry of the static table.
bool Obj494a00::Function494a00(std::uint32_t index) const
{
    return s_entries494a00[index].flag;
}
