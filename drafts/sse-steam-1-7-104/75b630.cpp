// Near miss: 42.0% | control-flow
// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75b630 PlayerCharacter::TrackRune
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "include/75b630/PlayerCharacter_75b630.h"

// Append below the rune limit. Otherwise, look for a replacement slot if the array is nonempty.
void PlayerCharacter::TrackRune(Projectile* a_ref)
{
    if (!a_ref) {
        return;
    }

    ProjectileHandle handle;
    if (a_ref->QRefCount() == 0) {
        handle._handle = kNullHandle;
    } else {
        BSPointerHandleManagerInterface<Projectile>::GetHandle(handle, a_ref);
    }

    if (runesCast.size() < static_cast<std::uint32_t>(GetMaxPlayerPlaceableRunes())) {
        runesCast.push_back(handle);
    } else if (runesCast.size() != 0) {
        FindReplacementSlotFunctor find;
        ForEachRune(find);
        const auto index = find.QReplacementIndex();
        if (handle._handle != runesCast[index]._handle) {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile>> previous(runesCast[index]);
            if (previous) {
                previous->Kill();
            }
            runesCast[index] = handle;
        }
    }
}
