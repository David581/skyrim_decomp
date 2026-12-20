// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1254f60 Obj1254f60::Add
// CI hash: 0x1254f60 ?Add@Obj1254f60@@QEAA_KVKey1254f60@@V?$function@$$A6AXPEAVEvent1254f60@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj1254f60.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1254f60::Add(Key1254f60 a_key, std::function<void(Event1254f60*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12c41d0(a_key, a_callback);
    }
    return id;
}
