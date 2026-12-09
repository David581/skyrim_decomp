// Near miss: 37.89% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x183020 ExtraActivateRef::Function183020
// Adapted bodies: none
#include "include/183020/ExtraActivateRef_183020.h"

ActivateEntryStand* ExtraActivateRef::Function183020(TESObjectREFR* refr)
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
