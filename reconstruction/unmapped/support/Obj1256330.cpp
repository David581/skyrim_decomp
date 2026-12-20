// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1256330 Obj1256330::Add
// CI hash: 0x1256330 ?Add@Obj1256330@@QEAA_KVKey1256330@@V?$function@$$A6AXPEAVEvent1256330@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj1256330.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1256330::Add(Key1256330 a_key, std::function<void(Event1256330*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function127c840(a_key, a_callback);
    }
    return id;
}
