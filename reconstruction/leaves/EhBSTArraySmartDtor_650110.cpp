// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none. Stamped as a twin of matched 0x4ebbf0 (leaves/EhBSTArraySmartDtor): source copied, names replaced by placeholders.
// 0x650110 EhBSTArraySmartDtor::Host_650110::~Host_650110
// CI hash: 0x650110 ??1Host_650110@EhBSTArraySmartDtor@@QEAA@XZ
#include "EhBSTArraySmartDtor_650110.h"

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_650110::~Host_650110()
{
    Ref_650110** p = static_cast<Ref_650110**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_650110* obj = *p;
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {  // atomic refcount decrement
                    delete obj;
                }
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}
