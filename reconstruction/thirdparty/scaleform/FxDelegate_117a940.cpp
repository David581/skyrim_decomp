// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations seen through a sibling unit's header).
// Code origin: original, from the pinned image listing; class shape from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x117a940 FxDelegate::Function117a940
// Adapted bodies: none
#include "FxDelegate_117a940.h"

// Owner is FxDelegate, not the handler: the visitor takes the address of this delegate's
// callbacks field (offset 18) and the handler runs it through its Accept slot.
void FxDelegate::Function117a940(FxDelegateHandler* a_callback)
{
    a_callback->Accept(AddCallbackVisitor(a_callback, &callbacks));
}
