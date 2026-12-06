// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c7200 TESObjectCELL::GetLoadedObject2c7200
// Cookbook: 0x2c7200 29
// Adapted bodies: none known. The header's NiRefObject reference counting and NiPointer constructor and destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Resemblance: the origin check finds the destructor similar to the two cited sibling bodies, which were not opened.
#include "TESObjectCELL_2c7200.h"

// Guess: hands out the loaded cell's second held object; the conditional copies a smart
// pointer, whose temporary is released before the raw pointer is returned.
NiRefObject* TESObjectCELL::GetLoadedObject2c7200()
{
    return loadedData ? loadedData->unk018 : nullptr;
}
