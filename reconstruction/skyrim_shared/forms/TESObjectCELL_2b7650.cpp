// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b7650 ConcreteFormFactory<TESObjectCELL, 60>::CreateImpl
// CI hash: 0x2b7650 ?CreateImpl@?$ConcreteFormFactory@VTESObjectCELL@@$0DM@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "TESObjectCELL_2b7650.h"

// Creates a cell on the engine heap.
template <>
TESForm* ConcreteFormFactory<TESObjectCELL, 60>::CreateImpl()
{
    TESObjectCELL* cell = new TESObjectCELL();
    return cell;
}
