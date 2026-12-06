// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa09d70 BSScript::PackObject<TESNPC>
// CI hash: 0xa09d70 ??$PackObject@VTESNPC@@@BSScript@@YA?AVVariable@0@PEAVTESNPC@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
// PackObject<TESNPC> at 0xa09d70: GUESS(medium); the image has 3 separate functions with this body (0xa09d70 and 0xa3fa30, 0xa53070); the dispatchers that call this copy name TESNPC as their result type. One linked template instantiation has one address, so the original most likely kept a separate copy per source file (internal linkage), which the source does not show; this unit compiles the shared external instantiation, and each copy is compared under that one name.
#include "TESNPC_a09d70.h"

template BSScript::Variable BSScript::PackObject<TESNPC>(TESNPC* a_src, BSScript::IVirtualMachine& a_vm);
