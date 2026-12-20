// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1255380 Obj1255380::Add
// CI hash: 0x1255380 ?Add@Obj1255380@@QEAA_KVKey1255380@@V?$function@$$A6AXPEAVEvent1255380@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj1255380.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1255380::Add(Key1255380 a_key, std::function<void(Event1255380*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12c4a90(a_key, a_callback);
    }
    return id;
}
