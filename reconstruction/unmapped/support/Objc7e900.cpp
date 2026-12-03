// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7baf0 (unmapped/support/Objc7baf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc7e900 Objc7e900::Functionc7e900
// CI hash: 0xc7e900 ?Functionc7e900@Objc7e900@@SAPEAXPEAX0000@Z
#include "Objc7e900.h"

// Runs the implementation with a visitor for the context.
void* Objc7e900::Functionc7e900(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_context)
{
    Visitorc7e900 visitor(a_context);
    return Implementc7e900(a_first, a_third, a_second, a_fourth, &visitor);
}
