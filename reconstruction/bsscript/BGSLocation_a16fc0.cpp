// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa16fc0 BSScript::PackObject<BGSLocation>
// CI hash: 0xa16fc0 ??$PackObject@VBGSLocation@@@BSScript@@YA?AVVariable@0@PEAVBGSLocation@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
// PackObject<BGSLocation> at 0xa16fc0: GUESS(medium); the image has 3 separate functions with this body (0xa16fc0 and 0x9d1ed0, 0xa52050); the dispatchers that call this copy name BGSLocation as their result type. One linked template instantiation has one address, so the original most likely kept a separate copy per source file (internal linkage), which the source does not show; this unit compiles the shared external instantiation, and each copy is compared under that one name.
#include "BGSLocation_a16fc0.h"

template BSScript::Variable BSScript::PackObject<BGSLocation>(BGSLocation* a_src, BSScript::IVirtualMachine& a_vm);
