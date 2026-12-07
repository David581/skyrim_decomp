// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTArray (in the unit name and comments): CRASHLOGGER_PDB(59818@2026.10.24); the container family these functions handle
// 0x2d0f10 EhBSTArraySmartDtor::Host_2d0f10::~Host_2d0f10
// CI hash: 0x2d0f10 ??1Host_2d0f10@EhBSTArraySmartDtor@@QEAA@XZ
// 0x4ebbf0 EhBSTArraySmartDtor::Host_4ebbf0::~Host_4ebbf0
// CI hash: 0x4ebbf0 ??1Host_4ebbf0@EhBSTArraySmartDtor@@QEAA@XZ
// 0x557160 EhBSTArraySmartDtor::Host_557160::~Host_557160
// CI hash: 0x557160 ??1Host_557160@EhBSTArraySmartDtor@@QEAA@XZ
// 0x78b740 EhBSTArraySmartDtor::Host_78b740::~Host_78b740
// CI hash: 0x78b740 ??1Host_78b740@EhBSTArraySmartDtor@@QEAA@XZ
// 0x79a210 EhBSTArraySmartDtor::Host_79a210::~Host_79a210
// CI hash: 0x79a210 ??1Host_79a210@EhBSTArraySmartDtor@@QEAA@XZ
// 0x91b9d0 EhBSTArraySmartDtor::Host_91b9d0::~Host_91b9d0
// CI hash: 0x91b9d0 ??1Host_91b9d0@EhBSTArraySmartDtor@@QEAA@XZ
// 0x91ba70 EhBSTArraySmartDtor::Host_91ba70::~Host_91ba70
// CI hash: 0x91ba70 ??1Host_91ba70@EhBSTArraySmartDtor@@QEAA@XZ
// 0x981b10 EhBSTArraySmartDtor::Host_981b10::~Host_981b10
// CI hash: 0x981b10 ??1Host_981b10@EhBSTArraySmartDtor@@QEAA@XZ
// 0x981bb0 EhBSTArraySmartDtor::Host_981bb0::~Host_981bb0
// CI hash: 0x981bb0 ??1Host_981bb0@EhBSTArraySmartDtor@@QEAA@XZ
// 0xbd7de0 EhBSTArraySmartDtor::Host_bd7de0::~Host_bd7de0
// CI hash: 0xbd7de0 ??1Host_bd7de0@EhBSTArraySmartDtor@@QEAA@XZ
// 0xeda790 EhBSTArraySmartDtor::Host_eda790::~Host_eda790
// CI hash: 0xeda790 ??1Host_eda790@EhBSTArraySmartDtor@@QEAA@XZ
// 0xf22de0 EhBSTArraySmartDtor::Host_f22de0::~Host_f22de0
// CI hash: 0xf22de0 ??1Host_f22de0@EhBSTArraySmartDtor@@QEAA@XZ
// 0x11f7590 EhBSTArraySmartDtor::Host_11f7590::~Host_11f7590
// CI hash: 0x11f7590 ??1Host_11f7590@EhBSTArraySmartDtor@@QEAA@XZ
#include "EhBSTArraySmartDtor.h"

// Release refcounted pointers (refCount +0x30) and free array buffer.
EhBSTArraySmartDtor::Host_2d0f10::~Host_2d0f10()
{
    Ref_2d0f10** p = static_cast<Ref_2d0f10**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_2d0f10* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_4ebbf0::~Host_4ebbf0()
{
    Ref_4ebbf0** p = static_cast<Ref_4ebbf0**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_4ebbf0* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_557160::~Host_557160()
{
    Ref_557160** p = static_cast<Ref_557160**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_557160* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_78b740::~Host_78b740()
{
    Ref_78b740** p = static_cast<Ref_78b740**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_78b740* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_79a210::~Host_79a210()
{
    Ref_79a210** p = static_cast<Ref_79a210**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_79a210* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_91b9d0::~Host_91b9d0()
{
    Ref_91b9d0** p = static_cast<Ref_91b9d0**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_91b9d0* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_91ba70::~Host_91ba70()
{
    Ref_91ba70** p = static_cast<Ref_91ba70**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_91ba70* obj = *p;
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

// Release refcounted pointers (refCount +0x18) and free array buffer.
EhBSTArraySmartDtor::Host_981b10::~Host_981b10()
{
    Ref_981b10** p = static_cast<Ref_981b10**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_981b10* obj = *p;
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

// Release refcounted pointers (refCount +0x20) and free array buffer.
EhBSTArraySmartDtor::Host_981bb0::~Host_981bb0()
{
    Ref_981bb0** p = static_cast<Ref_981bb0**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_981bb0* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_bd7de0::~Host_bd7de0()
{
    Ref_bd7de0** p = static_cast<Ref_bd7de0**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_bd7de0* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_eda790::~Host_eda790()
{
    Ref_eda790** p = static_cast<Ref_eda790**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_eda790* obj = *p;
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

// Release refcounted pointers (refCount +0x8) and free array buffer.
EhBSTArraySmartDtor::Host_f22de0::~Host_f22de0()
{
    Ref_f22de0** p = static_cast<Ref_f22de0**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_f22de0* obj = *p;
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

// Release refcounted pointers (refCount +0x28) and free array buffer.
EhBSTArraySmartDtor::Host_11f7590::~Host_11f7590()
{
    Ref_11f7590** p = static_cast<Ref_11f7590**>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                Ref_11f7590* obj = *p;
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
