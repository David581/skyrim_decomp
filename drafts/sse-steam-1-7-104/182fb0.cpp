// Near miss: 37.89% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x182fb0 ExtraActivateRef::Function182fb0
// Adapted bodies: none
#include "include/182fb0/ExtraActivateRef_182fb0.h"

ActivateEntryStand* ExtraActivateRef::Function182fb0(TESObjectREFR* refr)
{
    if (refr) {
        std::uint32_t handle;
        refr->GetHandle2f60c0(handle);
        for (ActivateNodeStand* link = &entries; link; link = link->next) {
            if (!link->item && !link->next) {
                return nullptr;
            }
            if (link->item->handle == handle) {
                return link->item;
            }
        }
    }
    return nullptr;
}
