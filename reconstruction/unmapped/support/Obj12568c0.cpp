// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12568c0 Obj12568c0::Add
// CI hash: 0x12568c0 ?Add@Obj12568c0@@QEAA_KVKey12568c0@@V?$function@$$A6AXPEAVEvent12568c0@@@Z@std@@@Z
// Adapted bodies: none.
#include "Obj12568c0.h"

// guess: hands copies of the key and callback to the list while enabled; the id is -1 when nothing was added
std::size_t Obj12568c0::Add(Key12568c0 a_key, std::function<void(Event12568c0*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12bfd60(a_key, a_callback);
    }
    return id;
}
