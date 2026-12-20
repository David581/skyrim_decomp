// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12556f0 Obj12556f0::Add
// CI hash: 0x12556f0 ?Add@Obj12556f0@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: none.
#include "Obj12556f0.h"

// guess: hands a copy of the callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj12556f0::Add(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12be2b0(a_callback);
    }
    return id;
}
