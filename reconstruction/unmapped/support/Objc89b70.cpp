// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7bd60 (unmapped/support/Objc7bd60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc89b70 Objc89b70::Functionc89b70
// CI hash: 0xc89b70 ?Functionc89b70@Objc89b70@@SAPEAXPEAX000@Z
#include "Objc89b70.h"

// Runs the implementation with an unlimited visitor for the context.
void* Objc89b70::Functionc89b70(void* a_first, void* a_second, void* a_third, void* a_context)
{
    Visitorc89b70 visitor(a_context);
    return Implementc89b70(a_second, a_first, a_third, &visitor);
}
