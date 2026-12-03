// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7baf0 (unmapped/support/Objc7baf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc86000 Objc86000::Functionc86000
// CI hash: 0xc86000 ?Functionc86000@Objc86000@@SAPEAXPEAX0000@Z
#include "Objc86000.h"

// Runs the implementation with a visitor for the context.
void* Objc86000::Functionc86000(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_context)
{
    Visitorc86000 visitor(a_context);
    return Implementc86000(a_first, a_third, a_second, a_fourth, &visitor);
}
