// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiControllerSequence, Functionf5b1d0, a_slot, a_new: GUESS(low)
// DeleteThis, m_refCount: GUESS(low)
#pragma once

#include <intrin.h>

class NiControllerSequence
{
public:
    virtual ~NiControllerSequence();  // 00
    virtual void DeleteThis();        // 01

    static NiControllerSequence** Functionf5b1d0(NiControllerSequence** a_slot, NiControllerSequence* a_new);

    volatile long m_refCount;  // 08
};
