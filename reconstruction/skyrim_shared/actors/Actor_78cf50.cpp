// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x78cf50 Actor::Function78cf50
// CI hash: 0x78cf50 ?Function78cf50@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_78cf50.h"

class ScopedLock
{
public:
    explicit ScopedLock(SpinLock* a_lock) : lock(a_lock) { lock->Lock(); }
    ~ScopedLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock* lock;
};

void Actor::Function78cf50()
{
    SubObject* view = &sub;
    bool present;
    {
        ScopedLock guard(&view->lock);
        present = view->Function1573e0(0xA9);
    }
    if (present) {
        SmartPtr found;
        if (Function2e6710(&found)) {
            found.ptr->Run();
        }
    }
}
