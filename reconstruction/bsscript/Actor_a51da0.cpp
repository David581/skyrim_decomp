// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa51da0 BSScript::PackObject<Actor>
// CI hash: 0xa51da0 ??$PackObject@VActor@@@BSScript@@YA?AVVariable@0@PEAVActor@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
// PackObject<Actor> at 0xa51da0: GUESS(medium); the image has 4 separate functions with this body (0xa51da0 and 0x9fd560, 0xa09560, 0xa28f20); the dispatchers that call this copy name Actor as their result type. One linked template instantiation has one address, so the original most likely kept a separate copy per source file (internal linkage), which the source does not show; this unit compiles the shared external instantiation, and each copy is compared under that one name.
#include "Actor_a51da0.h"

template BSScript::Variable BSScript::PackObject<Actor>(Actor* a_src, BSScript::IVirtualMachine& a_vm);
