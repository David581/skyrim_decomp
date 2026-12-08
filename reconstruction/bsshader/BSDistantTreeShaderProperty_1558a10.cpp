// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1558a10 BSDistantTreeShaderProperty::CopyFrom
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (CC0-1.0), and NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1530 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#include "BSDistantTreeShaderProperty_1558a10.h"

void BSDistantTreeShaderProperty::CopyFrom(const BSDistantTreeShaderProperty& a_source)
{
    BSShaderProperty::CopyFrom(a_source);
    sharedData = a_source.sharedData;
}
