// Near miss: 1.0 alignment distance | eh-frame
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0xfb3610 NiPSysMeshEmitter::AddGeometryEmitter
// Adapted bodies: NiRefObject::IncRefCount, NiRefObject::DecRefCount and NiPointer::~NiPointer resemble the sibling bodies cited below (CC0-1.0); the drafting transcript shows those files were not read, the bodies were written from the pinned image listing
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
#include "include/fb3610/NiPSysMeshEmitter_fb3610.h"

void NiPSysMeshEmitter::AddGeometryEmitter(NiAVObject* a_mesh)
{
    if (a_mesh) {
        emitters.Add(NiPointer<NiAVObject>(a_mesh));
    }
}
