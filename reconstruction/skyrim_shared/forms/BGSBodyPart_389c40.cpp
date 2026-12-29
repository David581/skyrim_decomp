// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x389c40 BGSBodyPart::BGSBodyPart
// CI hash: 0x389c40 ??0BGSBodyPart@@QEAA@XZ
#include "BGSBodyPart_389c40.h"

// Makes a part without names or models: damage counts once, a hit is certain, and the debris has its own scale.
BGSBodyPart::BGSBodyPart()
{
    InitializeModel(&explosionSpecialDebris);
    InitializeModel(&poseMatching);
}
