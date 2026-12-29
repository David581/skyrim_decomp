// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; skyrim_shared/refs/BSPointerHandle_4792c0.h, labelled there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75ddc0 PlayerCharacter::Function75ddc0
// CI hash: 0x75ddc0 ?Function75ddc0@PlayerCharacter@@QEAAXAEBV?$NiPointer@VActor@@@@@Z
// Adapted bodies: none.
#include "PlayerCharacter_75ddc0.h"

// Takes note of the mount the player has got onto: a mount of the player's own becomes the last one ridden, and the camera and the movement follow it.
void PlayerCharacter::Function75ddc0(const NiPointer<Actor>& a_mount)
{
    if (a_mount) {
        const bool special = a_mount->Function673b40();
        const bool owned = special ? false : a_mount->IsAnOwner(this, true, false);

        if (actorState.Function6e1530(0x400)) {
            Function6ae890(0);
            bhkCharacterController* const controller = Function675310();
            if (controller) {
                controller->unk21C = 0;
            }
        }

        if (owned) {
            const ActorHandlePtr last(QLastRiddenMount());
            if (last.get() != a_mount.get()) {
                if (last) {
                    g_persistence219e5b8->DemoteReference(last.get(), this, false);
                }
                g_persistence219e5b8->PromoteReference(a_mount.get(), this);
            }
            SetLastRiddenMount(a_mount->Function687400());
        } else if (special) {
            TESForm* const form = GetDefaultObject(kDefaultObject16A);
            if (form && Function320140(form, g_player3230778->GetWorldSpace()) >= 0) {
                g_flag3244a83 = true;
            }
            g_position3244c90 = g_player3230778->position;
            g_time3244a8c = g_setting20b75f8;
        }

        if (Function687400() == g_camera31a5478->cameraTarget) {
            g_camera31a5478->Function8f9aa0(a_mount);
            g_controls31a5690->Functioncefb30();
        }

        if (a_mount->Function6a51b0() && Function6ab930(a_mount.get())) {
            a_mount->Function6a51b0()->Slot0D();
            IMovementSpeed75ddc0* const speed = static_cast<IMovementSpeed75ddc0*>(a_mount->Function6a51b0()->GetInterface(gInterfaceType324fd88));
            if (speed) {
                speed->Slot01(g_setting20b7710);
                speed->Slot02(false);
            }
        }
    }
}
