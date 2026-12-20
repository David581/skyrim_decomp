// Near miss: 89.13% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ca1a0 TESObjectCELL::Function2ca1a0
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/2ca1a0/TESObjectCELL_2ca1a0.h"

// Resolves the handle and hands the reference (null when the handle is stale) to the pointer
// form of the same operation; the counted pointer drops again at the end.
void TESObjectCELL::Function2ca1a0(const RefHandle& a_handle, bool a_first, bool a_second)
{
    HandleReference resolved(a_handle);
    Function2ca230(resolved.reference.get(), a_first, a_second);
}
