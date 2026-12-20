// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted in part; original reconstruction from the pinned image listing, except the body named in the Adapted bodies line; the same code shape as the matched 0x7e8670, with placeholder names. Stamped as a twin of matched 0x7fc230 (unmapped/support/Obj7fc230): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Obj7ee870::Function7ee870, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT).
// 0x7ee870 Obj7ee870::Function7ee870
#include "Obj7ee870.h"

// Hands the target to the manager, then drops the held reference.
void Obj7ee870::Function7ee870()
{
    if (target) {
        g_manager7ee870->Use(target);
        Target7ee870* object = target;
        if (object) {
            target = nullptr;
            // Atomic: the target may be shared between threads.
            if (_InterlockedDecrement(&object->refCount) == 0) {
                object->DeleteThis();
            }
        }
    }
}
