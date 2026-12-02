// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::~NiPointer and BSTArray::~BSTArray declared in BSPortalGraph_fdb020.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfdb020 BSTArray<NiPointer<NiAVObject>>::~BSTArray
// CI hash: 0xfdb020 ??1?$BSTArray@U?$NiPointer@UNiAVObject@@@@@@QEAA@XZ
#include "BSPortalGraph_fdb020.h"

// Explicitly instantiates the object smart-pointer array destructor.
template BSTArray<NiPointer<NiAVObject>>::~BSTArray();
