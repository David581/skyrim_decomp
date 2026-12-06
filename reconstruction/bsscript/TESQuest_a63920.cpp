// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa63920 BSScript::PackObject<TESQuest>
// CI hash: 0xa63920 ??$PackObject@VTESQuest@@@BSScript@@YA?AVVariable@0@PEAVTESQuest@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
// PackObject<TESQuest> at 0xa63920: GUESS(medium); the image has 4 separate functions with this body (0xa63920 and 0xa14fd0, 0xa1d6d0, 0xa5ee40); the dispatchers that call this copy name TESQuest as their result type. One linked template instantiation has one address, so the original most likely kept a separate copy per source file (internal linkage), which the source does not show; this unit compiles the shared external instantiation, and each copy is compared under that one name.
#include "TESQuest_a63920.h"

template BSScript::Variable BSScript::PackObject<TESQuest>(TESQuest* a_src, BSScript::IVirtualMachine& a_vm);
