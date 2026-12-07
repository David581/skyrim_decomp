// Near miss: 40.27% | control-flow
// Source exposure: mixed (the pinned image listing; community declarations; project cell units).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d6c90 TESObjectCELL::CountReferencesByType
// Adapted bodies: none known. The header's reference release and smart pointer copy follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened. TestBit and the smart pointer copy and release also resemble the sibling bodies cited in the header (CC0-1.0); TestBit follows cookbook rule 16.
#include "include/2d6c90/TESObjectCELL_2d6c90.h"

// Counts the cell's references in total and per base object form type; deleted
// references count only when asked for.
void TESObjectCELL::CountReferencesByType(bool includeDeleted, std::uint32_t& total, std::uint32_t (&perType)[kFormTypeCount])
{
    ReferenceListGuard lock(this);
    total = 0;
    std::memset(perType, 0, sizeof(perType));
    for (NiPointer<TESObjectREFR> ref : refTable) {
        if ((ref && !TestBit(ref->formFlags, kDeletedBit)) || includeDeleted) {
            ++total;
            ++perType[ref->baseObject->formType];
        }
    }
}
