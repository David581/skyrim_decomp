// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the Fallout 4 sibling, for two names; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x94d350 LockpickingMenu::ProcessMessage
// Adapted bodies: none
#include "LockpickingMenu_94d350.h"

// Runs the menu's frame update, sets it up when shown and closes it on the cancel event.
UI_MESSAGE_RESULTS LockpickingMenu::ProcessMessage(UIMessage& a_message)
{
    MemoryContextScope scope(0x46);
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    switch (a_message.type) {
    case UI_MESSAGE_TYPE::kUserEvent: {
        const BSUIMessageData* data = static_cast<BSUIMessageData*>(a_message.data);
        if (data && data->fixedStr.value == g_userEvents32048d0->cancel.value) {
            g_messageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->lockpickingMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        }
        break;
    }
    case UI_MESSAGE_TYPE::kShow:
        Function94eb10();
        break;
    case UI_MESSAGE_TYPE::kUpdate:
        if (!unk11C && GetCurrentThreadId() == g_main3230530->threadID) {
            Function94dde0();
            Function94e440();
            Function94f2e0(lockController, lockIntro);
            Function94f000();
            RotateLockpickModel(pickAngle);
        }
        // NOTE: original: the flag is tested before it is cleared.
        if (unk120) {
            unk120 = false;
        }
        Function94f380();
        if (!unk11E && lockAngle != 0.0f && !g_unk3257ff8) {
            RotateLock(g_lockTurnSpeed20bafc8 * kLockReturnScale * g_frameTime327560c);
        }
        if (unk122) {
            if (g_unk3257ff8) {
                const unsigned long now = GetTickCount();
                if (static_cast<float>(now - g_unk3257ff8) > g_openDelaySeconds20bb0a0 * kMillisecondsPerSecond) {
                    Function94f0c0();
                }
            }
            if (unk122) {
                break;
            }
        }
        if (unk11E) {
            tensionSound.Stop();
            unk11E = false;
            Function_cee410(g_rumbleId20baf5c, 0.0f);
            Function_cee410(g_rumbleId20baf58, 0.0f);
        }
        break;
    default:
        result = IMenu::ProcessMessage(a_message);
        break;
    }
    return result;
}
