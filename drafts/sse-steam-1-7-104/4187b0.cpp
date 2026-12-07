// Near miss: 84.0% | register-schedule
// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// Adapted bodies: none known. The header's NiRefObject::Release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that body was not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006e0000_o2.cpp:63933 (interlocked reference increment).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:894 (interlocked reference decrement and delete).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 (smart pointer release on destruction).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1742 (smart pointer construction with a reference).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (smart pointer release on destruction).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (smart pointer release on destruction).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4187b0 Sky::ReleaseCloudTextures
#include "include/4187b0/Sky_4187b0.h"

void Sky::ReleaseCloudTextures()
{
    for (std::uint32_t i = 0; i < storedCloudTextures.count; ++i) {
        storedCloudTextures.entries[i] = nullptr;
    }
    storedCloudTextures.Clear();
}
