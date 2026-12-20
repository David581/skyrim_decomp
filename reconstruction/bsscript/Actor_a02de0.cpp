// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa02de0 Actor_a02de0::Functiona02de0
// Adapted bodies: none
#include "Actor_a02de0.h"

// Papyrus native Actor.ShowGiftMenu: allocates a latent completion callback and opens the gift
// menu with either the player or the target actor as the giver.
bool Actor_a02de0::Functiona02de0(
    IVirtualMachine_a02de0* vm,
    std::uint32_t           stackId,
    Actor_a02de0*           subject,
    bool                    givingGift,
    void*                   filterList,
    bool                    showStolen,
    bool                    useFavor)
{
    if (givingGift) {
        GiftCallbackPtr_a02de0 cb(new GiftCallback_a02de0(vm, stackId));
        GiftMenu::OpenMenu_Impl(g_player3230778, subject, cb, filterList, showStolen, useFavor);
    } else {
        GiftCallbackPtr_a02de0 cb(new GiftCallback_a02de0(vm, stackId));
        GiftMenu::OpenMenu_Impl(subject, g_player3230778, cb, filterList, showStolen, useFavor);
    }
    return true;
}
