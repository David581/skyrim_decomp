// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x469640 Obj469640::Function469640
// CI hash: 0x469640 ?Function469640@Obj469640@@QEBA_NI@Z
#include "Obj469640.h"

// The flag of one entry of the static table.
bool Obj469640::Function469640(std::uint32_t index) const
{
    return s_entries469640[index].flag;
}
