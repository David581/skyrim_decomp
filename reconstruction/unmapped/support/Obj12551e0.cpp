// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12551e0 Obj12551e0::Add
// CI hash: 0x12551e0 ?Add@Obj12551e0@@QEAA_KVKey12551e0@@V?$function@$$A6AXPEAVEvent12551e0@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj12551e0.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj12551e0::Add(Key12551e0 a_key, std::function<void(Event12551e0*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12c46f0(a_key, a_callback);
    }
    return id;
}
