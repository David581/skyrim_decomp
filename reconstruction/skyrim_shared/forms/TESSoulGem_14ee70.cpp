// Source exposure: mixed (the pinned image listing; through the included header, what its exposure line names).
// Code origin: the body has the shape of the matched 0x28ee70 (skyrim_shared/forms/TESSoulGem_28ee70.cpp); the manager and its accessors are those of the included header
// SPDX-License-Identifier: CC0-1.0
// 0x14ee70 TESSoulGem::Function14ee70
// CI hash: 0x14ee70 ?Function14ee70@TESSoulGem@@SAPEAVTESForm@@XZ
// Adapted bodies: none
#include "TESSoulGem_14ee70.h"

// Returns default object 192, or nothing when it is not set.
TESForm* TESSoulGem::Function14ee70()
{
    return BGSDefaultObjectManager::GetSingleton()->GetObject(192);
}
