// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa2efd0 BSScript::UnpackObject<IngredientItem>
// CI hash: 0xa2efd0 ??$UnpackObject@VIngredientItem@@@BSScript@@YAPEAVIngredientItem@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "IngredientItem_a2efd0.h"

template IngredientItem* BSScript::UnpackObject<IngredientItem>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
