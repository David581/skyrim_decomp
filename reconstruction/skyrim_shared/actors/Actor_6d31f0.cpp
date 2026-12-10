// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d31f0 Actor::Function6d31f0
// CI hash: 0x6d31f0 ?Function6d31f0@Actor@@QEAAPEAIPEAI@Z
// Adapted bodies: none
#include "Actor_6d31f0.h"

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

static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) != 0;
}

std::uint32_t* Actor::Function6d31f0(std::uint32_t* a_out)
{
    *a_out = gDefaultValue;
    SmartPtr found;
    if (HasFlagBit(flags204, 1)) {
        SubObject* view = &sub;
        bool present;
        {
            ScopedLock guard(&view->lock);
            present = view->Function1573e0(0xA9);
        }
        if (present && Function2e6710(&found)) {
            *a_out = found.ptr->value14;
        }
    }
    return a_out;
}
