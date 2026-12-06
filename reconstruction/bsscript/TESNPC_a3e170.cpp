// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3e170 BSScript::UnpackObject<TESNPC>
// CI hash: 0xa3e170 ??$UnpackObject@VTESNPC@@@BSScript@@YAPEAVTESNPC@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESNPC_a3e170.h"

template TESNPC* BSScript::UnpackObject<TESNPC>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
