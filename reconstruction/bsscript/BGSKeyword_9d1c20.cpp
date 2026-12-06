// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9d1c20 BSScript::PackObject<BGSKeyword>
// CI hash: 0x9d1c20 ??$PackObject@VBGSKeyword@@@BSScript@@YA?AVVariable@0@PEAVBGSKeyword@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
// PackObject<BGSKeyword> at 0x9d1c20: GUESS(medium); no dispatcher names this function's type, so its class is the one community class with this type id.
#include "BGSKeyword_9d1c20.h"

template BSScript::Variable BSScript::PackObject<BGSKeyword>(BGSKeyword* a_src, BSScript::IVirtualMachine& a_vm);
