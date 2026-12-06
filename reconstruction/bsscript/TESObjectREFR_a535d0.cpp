// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa535d0 BSScript::PackObject<TESObjectREFR>
// CI hash: 0xa535d0 ??$PackObject@VTESObjectREFR@@@BSScript@@YA?AVVariable@0@PEAVTESObjectREFR@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
// PackObject<TESObjectREFR> at 0xa535d0: GUESS(medium); the image has 5 separate functions with this body (0xa535d0 and 0x9d2430, 0xa0a2d0, 0xa1bc70, 0xa29480); the dispatchers that call this copy name TESObjectREFR as their result type. One linked template instantiation has one address, so the original most likely kept a separate copy per source file (internal linkage), which the source does not show; this unit compiles the shared external instantiation, and each copy is compared under that one name.
#include "TESObjectREFR_a535d0.h"

template BSScript::Variable BSScript::PackObject<TESObjectREFR>(TESObjectREFR* a_src, BSScript::IVirtualMachine& a_vm);
