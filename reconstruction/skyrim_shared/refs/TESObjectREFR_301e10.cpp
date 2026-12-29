// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301e10 TESObjectREFR::SetSpawnContainerHandle
// CI hash: 0x301e10 ?SetSpawnContainerHandle@TESObjectREFR@@QEAAXAEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: none
#include "TESObjectREFR_301e10.h"

// Records the container an item came from, or no container when the handle does not name one.
void TESObjectREFR::SetSpawnContainerHandle(const ObjectRefHandle& a_container)
{
    if (IsInventoryFormType(data.objectReference->formType)) {
        RefPtr17ebe0 container(a_container);
        if (container && container->GetContainer()) {
            const ObjectRefHandle handle = a_container;
            extraList.Function169f70(handle);
        } else {
            const ObjectRefHandle handle{g_nullRefHandle219e55c};
            extraList.Function169f70(handle);
        }
    }
}
