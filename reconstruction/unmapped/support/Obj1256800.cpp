// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1256800 Obj1256800::Add
// CI hash: 0x1256800 ?Add@Obj1256800@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: none.
#include "Obj1256800.h"

// guess: hands a copy of the callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1256800::Add(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12beae0(a_callback);
    }
    return id;
}
