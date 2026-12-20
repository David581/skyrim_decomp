// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1257860 Obj1257860::Add
// CI hash: 0x1257860 ?Add@Obj1257860@@QEAA_KVKey1257860@@V?$function@$$A6AXPEAVEvent1257860@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj1257860.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj1257860::Add(Key1257860 a_key, std::function<void(Event1257860*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12bfc80(a_key, a_callback);
    }
    return id;
}
