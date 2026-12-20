// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a6840 ConcreteFormFactory<TESImageSpaceModifier, 90>::CreateImpl
// CI hash: 0x2a6840 ?CreateImpl@?$ConcreteFormFactory@VTESImageSpaceModifier@@$0FK@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "TESImageSpaceModifier_2a6840.h"

// Creates an image space modifier on the engine heap.
template <>
TESForm* ConcreteFormFactory<TESImageSpaceModifier, 90>::CreateImpl()
{
    TESImageSpaceModifier* modifier = new TESImageSpaceModifier();
    return modifier;
}
