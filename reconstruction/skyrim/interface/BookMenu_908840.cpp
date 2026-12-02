// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x908840 BookMenu::SetupAnimEventSinks
// CI hash: 0x908840 ?SetupAnimEventSinks@BookMenu@@UEAA_NAEBU?$BSTSmartPointer@UBShkbAnimationGraph@@@@@Z
// Adapted bodies: none
#include "BookMenu_908840.h"

// Overrides SimpleAnimationGraphManagerHolder::SetupAnimEventSinks on BookMenu (base-offset adjustment targets BookMenu's sink base).
// Registers this menu's animation event sink on the supplied graph if non-null.
bool BookMenu::SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_graph) {
    if (a_graph.ptr) {
        a_graph.ptr->animEventSource.Add(this);
        return true;
    }
    return false;
}
