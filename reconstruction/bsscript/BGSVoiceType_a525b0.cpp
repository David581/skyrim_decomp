// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa525b0 BSScript::PackObject<BGSVoiceType>
// CI hash: 0xa525b0 ??$PackObject@VBGSVoiceType@@@BSScript@@YA?AVVariable@0@PEAVBGSVoiceType@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSVoiceType_a525b0.h"

template BSScript::Variable BSScript::PackObject<BGSVoiceType>(BGSVoiceType* a_src, BSScript::IVirtualMachine& a_vm);
