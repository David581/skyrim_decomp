// Source exposure: mixed (community headers; executable RTTI; the pinned image listing; a private decompiler hint for the callee at 0x21eab0).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2dd590 OwnedEntryHolder2dd590::~OwnedEntryHolder2dd590
// CI hash: 0x2dd590 ??1OwnedEntryHolder2dd590@@QEAA@XZ
// Adapted bodies: none known. The header's DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that body was not opened. The origin check reports NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 and momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "OwnedEntryHolder2dd590_2dd590.h"

OwnedEntryHolder2dd590::~OwnedEntryHolder2dd590()
{
    entries.DeleteAll();
}
