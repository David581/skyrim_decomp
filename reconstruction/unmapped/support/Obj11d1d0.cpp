// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11d1d0 Obj11d1d0::Buy
// CI hash: 0x11d1d0 ?Buy@Obj11d1d0@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj11d1d0.h"

// guess: gives an empty vector storage for a_capacity elements; false when none is asked for
bool Obj11d1d0::Buy(std::size_t a_capacity)
{
    void**& myFirst = First();
    void**& myLast = Last();
    void**& myEnd = End();
    myFirst = nullptr;
    myLast = nullptr;
    myEnd = nullptr;
    if (a_capacity == 0) {
        return false;
    }
    if (a_capacity > static_cast<std::size_t>(-1) / sizeof(void*)) {
        Function118010();  // the length error
    }
    myFirst = static_cast<void**>(Function10ec50(a_capacity * sizeof(void*)));
    myLast = myFirst;
    myEnd = myFirst + a_capacity;
    return true;
}
