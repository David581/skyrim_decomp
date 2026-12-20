// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1255fc0 Obj1255fc0::Add
// CI hash: 0x1255fc0 ?Add@Obj1255fc0@@QEAA_KPEAXV?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: none.
#include "Obj1255fc0.h"

// guess: hands a copy of the callback for a_key to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1255fc0::Add(void* a_key, std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12bf900(a_key, a_callback);
    }
    return id;
}
