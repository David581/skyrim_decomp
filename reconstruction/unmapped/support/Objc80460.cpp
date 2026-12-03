// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7bd60 (unmapped/support/Objc7bd60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc80460 Objc80460::Functionc80460
// CI hash: 0xc80460 ?Functionc80460@Objc80460@@SAPEAXPEAX000@Z
#include "Objc80460.h"

// Runs the implementation with an unlimited visitor for the context.
void* Objc80460::Functionc80460(void* a_first, void* a_second, void* a_third, void* a_context)
{
    Visitorc80460 visitor(a_context);
    return Implementc80460(a_second, a_first, a_third, &visitor);
}
