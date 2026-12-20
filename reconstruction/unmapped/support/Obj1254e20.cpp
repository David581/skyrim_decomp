// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1254e20 Obj1254e20::Add
// CI hash: 0x1254e20 ?Add@Obj1254e20@@QEAA_KVKey1254e20@@V?$function@$$A6AXPEAVEvent1254e20@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj1254e20.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1254e20::Add(Key1254e20 a_key, std::function<void(Event1254e20*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12c3f40(a_key, a_callback);
    }
    return id;
}
