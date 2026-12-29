// Source exposure: mixed (community declarations through the included headers; merged table-walk unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the visitor and the loop follow Function297790 (reconstruction/unmapped/support/FreeFunction_297790.h and .cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons of radii and coordinates match only with the fast floating-point recipe.
// 0x297570 Function297570
// CI hash: 0x297570 ?Function297570@@YA?AW4ForEachResult_297790@@PEBUHandleTable_297790@@PEBUVisitor_297570@@@Z
// Adapted bodies: Function297570, from Function297790 (reconstruction/unmapped/support/FreeFunction_297790.cpp, MIT); the visitor as named in the header
#include "FreeFunction_297570.h"

// Hands the handles of the table to the visitor until it stops or the table ends; returns its last answer.
ForEachResult_297790 Function297570(const HandleTable_297790* a_table, const Visitor_297570* a_visitor)
{
    HandleTable_297790::Iterator       it = a_table->Begin();
    const HandleTable_297790::Iterator last = a_table->End();
    ForEachResult_297790               result = ForEachResult_297790::kContinue;
    while (it != last && result == ForEachResult_297790::kContinue) {
        result = a_visitor->Visit(it.cur->handle04);
        ++it;
    }
    return result;
}
