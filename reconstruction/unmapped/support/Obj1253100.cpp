// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1253100 Obj1253100::Add
// CI hash: 0x1253100 ?Add@Obj1253100@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: none.
#include "Obj1253100.h"

// guess: hands a copy of the callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1253100::Add(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12a3d10(a_callback);
    }
    return id;
}
