// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: project PR #4698 revised with menu fields and a mutable fade parameter from the pinned build.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9752a0 SleepWaitMenu_9752a0::OnConfirm
// Adapted bodies: none.
#include "SleepWaitMenu_9752a0.h"

// Confirm the selected hours unless a matching menu message is already queued.
void SleepWaitMenu_9752a0::OnConfirm(const Args_9752a0& a_args)
{
    if (g_messageQueue_21a05c0->HasMessage_116e0d0(&g_strings_21a05c8->unk138, 3)) {
        return;
    }
    SleepWaitMenu_9752a0* menu = a_args.menu;
    if (!menu) {
        return;
    }
    PlaySound(g_strings_21a05c8->unk1f8.data);
    if (menu->isSleeping) {
        SendFade_98dd00(true, true, g_fadeDuration_20bb900, true, 0.0f);
        g_player_3230778->StartSleeping_741370(static_cast<std::uint32_t>(a_args.values[0].number));
    } else {
        g_player_3230778->StartWaiting(static_cast<std::uint32_t>(a_args.values[0].number));
    }
    menu->isActive = true;
    menu->timer = 0.0f;
}
