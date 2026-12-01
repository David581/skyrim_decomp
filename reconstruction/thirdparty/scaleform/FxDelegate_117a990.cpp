// Source exposure: mixed (pinned image listing; community declarations from CommonLibSSE-NG).
// Code origin: original, from the pinned image listing; class shape and names from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x117a990 FxDelegate::Function117a990
// Adapted bodies: none
#include "FxDelegate_117a990.h"

// Unregisters a handler from this delegate: visits the handler with a visitor
// that removes its entries from this delegate's callback table.
void FxDelegate::Function117a990(FxDelegateHandler* a_callback)
{
    RemoveCallbackVisitor visitor(&callbacks);
    a_callback->Accept(&visitor);
}
