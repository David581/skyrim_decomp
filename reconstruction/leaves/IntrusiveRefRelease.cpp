// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// IntrusiveRefRelease, PtrHold_71c220, PtrHold_9b0fd0, PtrHold_9b7390, PtrHold_9b73d0, PtrHold_9b7410, PtrHold_9caf70, PtrHold_9cb000, PtrHold_9cb040, PtrHold_9ce2c0: GUESS(low) STANDIN; stand-in helper definitions
// 0x71c220 IntrusiveRefRelease::PtrHold_71c220::Op71c220
// CI hash: 0x71c220 ?Op71c220@PtrHold_71c220@IntrusiveRefRelease@@QEAAXXZ
// 0x9b0fd0 IntrusiveRefRelease::PtrHold_9b0fd0::Op9b0fd0
// CI hash: 0x9b0fd0 ?Op9b0fd0@PtrHold_9b0fd0@IntrusiveRefRelease@@QEAAXXZ
// 0x9b7390 IntrusiveRefRelease::PtrHold_9b7390::Op9b7390
// CI hash: 0x9b7390 ?Op9b7390@PtrHold_9b7390@IntrusiveRefRelease@@QEAAXXZ
// 0x9b73d0 IntrusiveRefRelease::PtrHold_9b73d0::Op9b73d0
// CI hash: 0x9b73d0 ?Op9b73d0@PtrHold_9b73d0@IntrusiveRefRelease@@QEAAXXZ
// 0x9b7410 IntrusiveRefRelease::PtrHold_9b7410::Op9b7410
// CI hash: 0x9b7410 ?Op9b7410@PtrHold_9b7410@IntrusiveRefRelease@@QEAAXXZ
// 0x9caf70 IntrusiveRefRelease::PtrHold_9caf70::Op9caf70
// CI hash: 0x9caf70 ?Op9caf70@PtrHold_9caf70@IntrusiveRefRelease@@QEAAXXZ
// 0x9cb000 IntrusiveRefRelease::PtrHold_9cb000::Op9cb000
// CI hash: 0x9cb000 ?Op9cb000@PtrHold_9cb000@IntrusiveRefRelease@@QEAAXXZ
// 0x9cb040 IntrusiveRefRelease::PtrHold_9cb040::Op9cb040
// CI hash: 0x9cb040 ?Op9cb040@PtrHold_9cb040@IntrusiveRefRelease@@QEAAXXZ
// 0x9ce2c0 IntrusiveRefRelease::PtrHold_9ce2c0::Op9ce2c0
// CI hash: 0x9ce2c0 ?Op9ce2c0@PtrHold_9ce2c0@IntrusiveRefRelease@@QEAAXXZ
#include "IntrusiveRefRelease.h"

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_71c220::Op71c220()
{
    IntrusiveRefRelease::RefObj_71c220* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9b0fd0::Op9b0fd0()
{
    IntrusiveRefRelease::RefObj_9b0fd0* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9b7390::Op9b7390()
{
    IntrusiveRefRelease::RefObj_9b7390* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9b73d0::Op9b73d0()
{
    IntrusiveRefRelease::RefObj_9b73d0* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9b7410::Op9b7410()
{
    IntrusiveRefRelease::RefObj_9b7410* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9caf70::Op9caf70()
{
    IntrusiveRefRelease::RefObj_9caf70* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9cb000::Op9cb000()
{
    IntrusiveRefRelease::RefObj_9cb000* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9cb040::Op9cb040()
{
    IntrusiveRefRelease::RefObj_9cb040* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Stand-in reconstructed helper.
void IntrusiveRefRelease::PtrHold_9ce2c0::Op9ce2c0()
{
    IntrusiveRefRelease::RefObj_9ce2c0* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

