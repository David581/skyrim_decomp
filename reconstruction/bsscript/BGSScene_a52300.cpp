// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa52300 BSScript::PackObject<BGSScene>
// CI hash: 0xa52300 ??$PackObject@VBGSScene@@@BSScript@@YA?AVVariable@0@PEAVBGSScene@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSScene_a52300.h"

template BSScript::Variable BSScript::PackObject<BGSScene>(BGSScene* a_src, BSScript::IVirtualMachine& a_vm);
