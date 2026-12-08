// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152d790 BSBloodSplatterShaderProperty::ctor
// Adapted bodies: none known. The origin check reports NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (CC0-1.0), and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#include "BSBloodSplatterShaderProperty_152d790.h"

BSBloodSplatterShaderProperty::BSBloodSplatterShaderProperty() :
    textureClampMode(0),
    alphaSource(nullptr)
{
}
