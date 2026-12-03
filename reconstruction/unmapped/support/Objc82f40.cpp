// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7bd60 (unmapped/support/Objc7bd60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc82f40 Objc82f40::Functionc82f40
// CI hash: 0xc82f40 ?Functionc82f40@Objc82f40@@SAPEAXPEAX000@Z
#include "Objc82f40.h"

// Runs the implementation with an unlimited visitor for the context.
void* Objc82f40::Functionc82f40(void* a_first, void* a_second, void* a_third, void* a_context)
{
    Visitorc82f40 visitor(a_context);
    return Implementc82f40(a_second, a_first, a_third, &visitor);
}
