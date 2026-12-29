// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc12570 Objc12570::Objc12570
// CI hash: 0xc12570 ??0Objc12570@@QEAA@PEAUIndexArrayc12570@@H@Z
// Adapted bodies: none.
#include "Objc12570.h"

// Remembers the array and its length and marks each of its entries as unused.
Objc12570::Objc12570(IndexArrayc12570* a_indices, std::int32_t a_count) :
    indices(a_indices),
    count(a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        indices->data[i].SetUnused();
    }
}
