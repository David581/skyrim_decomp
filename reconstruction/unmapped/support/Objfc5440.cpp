// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19cf20 (unmapped/support/Obj19cf20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xfc5440 Objfc5440::Functionfc5440
// CI hash: 0xfc5440 ?Functionfc5440@Objfc5440@@QEAAXXZ
#include "Objfc5440.h"

// Adds one reference.
void Objfc5440::Functionfc5440()
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedIncrement(&refCount);
}
