// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1256b10 Obj1256b10::Add
// CI hash: 0x1256b10 ?Add@Obj1256b10@@QEAA_KVKey1256b10@@V?$function@$$A6AXPEAVEvent1256b10@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj1256b10.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1256b10::Add(Key1256b10 a_key, std::function<void(Event1256b10*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12c5c70(a_key, a_callback);
    }
    return id;
}
