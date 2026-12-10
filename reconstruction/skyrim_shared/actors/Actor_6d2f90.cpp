// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d2f90 Actor::Function6d2f90
// CI hash: 0x6d2f90 ?Function6d2f90@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_6d2f90.h"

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

bool Actor::Function6d2f90()
{
    SmartPtr found;
    SubObject* view = &sub;
    bool present;
    {
        ScopedLock guard(&view->lock);
        present = view->Function1573e0(0xA9);
    }
    return present && Function2e6710(&found) && found.ptr->Query();
}
