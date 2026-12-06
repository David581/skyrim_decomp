// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3f780 BSScript::PackObject<TESFaction>
// CI hash: 0xa3f780 ??$PackObject@VTESFaction@@@BSScript@@YA?AVVariable@0@PEAVTESFaction@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
// PackObject<TESFaction> at 0xa3f780: GUESS(medium); the image has 3 separate functions with this body (0xa3f780 and 0xa09ac0, 0xa52860); the dispatchers that call this copy name TESFaction as their result type. One linked template instantiation has one address, so the original most likely kept a separate copy per source file (internal linkage), which the source does not show; this unit compiles the shared external instantiation, and each copy is compared under that one name.
#include "TESFaction_a3f780.h"

template BSScript::Variable BSScript::PackObject<TESFaction>(TESFaction* a_src, BSScript::IVirtualMachine& a_vm);
