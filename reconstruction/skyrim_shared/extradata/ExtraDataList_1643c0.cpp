// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1643c0 ExtraDataList::GetBipedPointer
// CI hash: 0x1643c0 ?GetBipedPointer@ExtraDataList@@QEAAAEBV?$BSTSmartPointer@VBipedAnim@@@@XZ
// Adapted bodies: none
#include "ExtraDataList_1643c0.h"

// Hands out the biped pointer of the list, or a shared empty pointer when the list has none.
const BSTSmartPointer<BipedAnim>& ExtraDataList::GetBipedPointer()
{
    auto* extra = static_cast<ExtraBiped*>(GetByType(kBipedExtraType));
    if (extra) {
        return extra->biped;
    }
    static BSTSmartPointer<BipedAnim> noBiped;
    return noBiped;
}
