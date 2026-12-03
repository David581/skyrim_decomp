// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc7bd60 Objc7bd60::Functionc7bd60
// CI hash: 0xc7bd60 ?Functionc7bd60@Objc7bd60@@SAPEAXPEAX000@Z
// Adapted bodies: none.
#include "Objc7bd60.h"

// Runs the implementation with an unlimited visitor for the context.
void* Objc7bd60::Functionc7bd60(void* a_first, void* a_second, void* a_third, void* a_context)
{
    Visitorc7bd60 visitor(a_context);
    return Implementc7bd60(a_second, a_first, a_third, &visitor);
}
