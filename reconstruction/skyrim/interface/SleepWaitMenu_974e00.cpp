// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; a name from the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x974e00 SleepWaitMenu::ProcessMessage
// Adapted bodies: none.
#include "SleepWaitMenu_974e00.h"

// Sends the sleeping flag to the listeners of the sleep or wait event source.
inline void SendSleepEvent(bool a_sleeping)
{
    const UnnamedEvent<0x975b40> event = { a_sleeping };
    GetEventSource<UnnamedEvent<0x975b40>>()->SendEvent(&event);
}

// On update steps the slider down as resting hours pass, on show and hide starts and ends the menu,
// and passes other messages on when called on the main thread.
UI_MESSAGE_RESULTS SleepWaitMenu::ProcessMessage(UIMessage& a_message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    switch (a_message.type) {
    case UI_MESSAGE_TYPE::kShow:
        {
            if (a_message.data) {
                unk50 = static_cast<SleepMessageData*>(a_message.data)->sleeping;
            }
            const GFxValue sleeping(unk50);
            root.Invoke(kSetSleepingName197f568, nullptr, &sleeping, 1);
            PreStep9884d0();
        }
        break;
    case UI_MESSAGE_TYPE::kUpdate:
        if (unk51 && root.IsObject()) {
            unk30 += g_secondsSinceLastFrame3275608;
            if (unk30 >= 1.0f) {
                g_player3230778->AdvanceSleepWaitTick();
                GFxValue sliderValue;
                root.Invoke(kGetSliderValueName197f578, &sliderValue, nullptr, 0);
                const std::int32_t hours = g_player3230778->HoursLeft();
                if (hours == 0) {
                    const AutoMemContext context(0x46);
                    unk30 = 0.0f;
                    unk51 = false;
                    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->unk138, UI_MESSAGE_TYPE::kHide, nullptr);
                    SendSleepEvent(unk50);
                } else if (static_cast<std::int32_t>(sliderValue.number) > hours) {
                    unk30 = 0.0f;
                    const GFxValue step(-1.0);
                    root.Invoke(kModifySliderValueName197f588, nullptr, &step, 1);
                    Function975470();
                    SendSleepEvent(unk50);
                }
            }
        }
        break;
    case UI_MESSAGE_TYPE::kHide:
        if (unk51) {
            g_player3230778->InterruptSleep();
            PlaySound(g_interfaceStrings21a05c8->unk200.data);
        }
        if (unk50 && g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->unk0C0) &&
            !g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->unk128) &&
            !g_uiMessageQueue21a05c0->HasMessage116e0d0(g_interfaceStrings21a05c8->unk128, UI_MESSAGE_TYPE::kShow)) {
            Function98dd00(false, true, g_fadeDuration20bb900, false, 0.0f);
        }
        QueueHUDSetPct();
        break;
    default:
        if (GetCurrentThreadId() == g_main3230530->threadID) {
            result = IMenu::ProcessMessage(a_message);
        }
        break;
    }
    return result;
}
