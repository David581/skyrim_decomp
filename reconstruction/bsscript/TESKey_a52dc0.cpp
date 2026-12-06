// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa52dc0 BSScript::PackObject<TESKey>
// CI hash: 0xa52dc0 ??$PackObject@VTESKey@@@BSScript@@YA?AVVariable@0@PEAVTESKey@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESKey_a52dc0.h"

template BSScript::Variable BSScript::PackObject<TESKey>(TESKey* a_src, BSScript::IVirtualMachine& a_vm);
