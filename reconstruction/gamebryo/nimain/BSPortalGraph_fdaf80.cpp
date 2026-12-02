// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::~NiPointer and BSTArray::~BSTArray declared in BSPortalGraph_fdaf80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfdaf80 BSTArray<NiPointer<BSMultiBoundRoom>>::~BSTArray
// CI hash: 0xfdaf80 ??1?$BSTArray@U?$NiPointer@UBSMultiBoundRoom@@@@@@QEAA@XZ
#include "BSPortalGraph_fdaf80.h"

// Explicitly instantiates the room smart-pointer array destructor.
template BSTArray<NiPointer<BSMultiBoundRoom>>::~BSTArray();
