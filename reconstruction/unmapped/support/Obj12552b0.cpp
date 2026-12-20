// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12552b0 Obj12552b0::Add
// CI hash: 0x12552b0 ?Add@Obj12552b0@@QEAA_KVKey12552b0@@V?$function@$$A6AXPEAVEvent12552b0@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj12552b0.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj12552b0::Add(Key12552b0 a_key, std::function<void(Event12552b0*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12c48c0(a_key, a_callback);
    }
    return id;
}
