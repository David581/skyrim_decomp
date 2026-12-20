// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116fe0 Obj116fe0::EmplaceReallocate
// CI hash: 0x116fe0 ?EmplaceReallocate@Obj116fe0@@QEAAPEAPEAXPEAPEAXAEBQEAX@Z
// Adapted bodies: none.
#include "Obj116fe0.h"

// guess: the vector is full; moves it to storage half again as large, putting a_value at a_where, and returns
// where it went
void** Obj116fe0::EmplaceReallocate(void** a_where, void* const& a_value)
{
    constexpr std::size_t maxSize = static_cast<std::size_t>(-1) / sizeof(void*);
    void**& myFirst = First();
    void**& myLast = Last();
    void**& myEnd = End();
    const std::size_t whereOff = static_cast<std::size_t>(a_where - myFirst);
    const std::size_t oldSize = static_cast<std::size_t>(myLast - myFirst);
    if (oldSize == maxSize) {
        Function1171a0();  // the length error
    }
    const std::size_t newSize = oldSize + 1;
    const std::size_t oldCapacity = static_cast<std::size_t>(myEnd - myFirst);
    std::size_t newCapacity;
    if (oldCapacity > maxSize - oldCapacity / 2) {
        newCapacity = newSize;
    } else {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize) {
            newCapacity = newSize;
        }
    }
    std::size_t bytes = newCapacity * sizeof(void*);
    if (newCapacity > maxSize) {
        bytes = static_cast<std::size_t>(-1);  // the allocator then fails the request
    }
    void** const newVec = static_cast<void**>(Function10ec50(bytes));
    newVec[whereOff] = a_value;
    if (a_where == myLast) {
        std::uninitialized_copy(myFirst, myLast, newVec);
    } else {
        std::uninitialized_copy(myFirst, a_where, newVec);
        std::uninitialized_copy(a_where, myLast, newVec + whereOff + 1);
    }
    if (myFirst) {
        std::allocator<void*>().deallocate(myFirst, static_cast<std::size_t>(myEnd - myFirst));
    }
    myFirst = newVec;
    myLast = newVec + newSize;
    myEnd = newVec + newCapacity;
    return myFirst + whereOff;
}
