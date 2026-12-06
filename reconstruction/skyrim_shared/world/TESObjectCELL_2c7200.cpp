// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c7200 TESObjectCELL::GetLoadedObject2c7200
// Cookbook: 0x2c7200 29
// Adapted bodies: none.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22, src/RE/N/NiRefObject.cpp:28, include/RE/N/NiSmartPointer.h:17 and include/RE/N/NiSmartPointer.h:75 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Resembles momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "TESObjectCELL_2c7200.h"

// Guess: hands out the loaded cell's second held object; the conditional copies a smart
// pointer, whose temporary is released before the raw pointer is returned.
NiRefObject* TESObjectCELL::GetLoadedObject2c7200()
{
    return loadedData ? loadedData->unk018 : nullptr;
}
