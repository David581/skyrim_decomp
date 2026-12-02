// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf5b1d0 NiControllerSequence::Functionf5b1d0
// CI hash: 0xf5b1d0 ?Functionf5b1d0@NiControllerSequence@@SAPEAPEAV1@PEAPEAV1@PEAV1@@Z
// Adapted bodies: none
#include "NiControllerSequence_f5b1d0.h"

// Owner not identified: the listing is a generic reference-counted slot assignment, so the file class
// is kept as the owner and no base is invented. Retains the new object, stores it in the slot, then
// releases the old object and deletes it when its count reaches zero.
NiControllerSequence** NiControllerSequence::Functionf5b1d0(NiControllerSequence** a_slot, NiControllerSequence* a_new)
{
    NiControllerSequence* old = *a_slot;
    if (old != a_new) {
        if (a_new) {
            // Interlocked increment retains the new object for the slot.
            _InterlockedIncrement(&a_new->m_refCount);
        }
        *a_slot = a_new;
        if (old) {
            // Interlocked decrement releases the old object; the old count was one.
            if (_InterlockedExchangeAdd(&old->m_refCount, -1) == 1) {
                old->DeleteThis();
            }
        }
    }
    return a_slot;
}
