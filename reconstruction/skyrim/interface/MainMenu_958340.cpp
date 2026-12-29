// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; what the included headers name, sibling bodies among it).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x958340 MainMenu::ProcessEvent
// CI hash: 0x958340 ?ProcessEvent@MainMenu@@UEAA?AW4BSEventNotifyControl@@PEBVBSSystemEvent@@PEAV?$BSTEventSource@VBSSystemEvent@@@@@Z
// Adapted bodies: none here; CreateByName is in gamebryo/nianimation/BShkNonTransformController_bdd020.h.
// texture, data: GUESS(low)
#include "MainMenu_958340.h"

// Reacts to the system: passes two kinds of event on to the menu as a change of the player's profile, shows the
// picture of the player when it has arrived, and has the system utility handle the last kind.
BSEventNotifyControl MainMenu::ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>*)
{
    switch (a_event->kind) {
    case BSSystemEvent::Kind::kUnk00:
        SendMenuMessage(InterfaceStrings::liveInstance->mainMenu, kUserProfileChange, true);
        break;
    case BSSystemEvent::Kind::kUnk02:
        SendMenuMessage(InterfaceStrings::liveInstance->mainMenu, kUserProfileChange, false);
        break;
    case BSSystemEvent::Kind::kGamerIconReady: {
        const GamerIcon958340* const icon = a_event->icon;
        if (icon) {
            NiSourceTexture* const texture = CreateSourceTexture(BSFixedString(g_gamerIconName20bb318));
            texture->rendererTexture = BSGraphics::g_renderer3331f40.CreateTexture(icon->width, icon->height, icon->pixels, D3D11_USAGE_DEFAULT, DXGI_FORMAT_R8G8B8A8_UNORM, false);
            gamerIconTexture.SetTexture(texture);
        }
        // NOTE: original uses the new message data without a null test.
        BSUIMessageData* const data = static_cast<BSUIMessageData*>(CreateByName<IUIMessageData, kMessageDataFactorySize>(BSFixedString(BSUIMessageDataName_197ba38)));
        data->fixedStr.Copy(Obj17a82b0::g_unk3258240);
        g_uiMessageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->mainMenu, UI_MESSAGE_TYPE::kUpdate, data);
        break;
    }
    case BSSystemEvent::Kind::kUnk08:
        if (BSWin32SystemUtility::GetProcessUtility()->Function15993d0()) {
            BSWin32SystemUtility::GetProcessUtility()->Function15993f0();
        }
        break;
    }
    return BSEventNotifyControl::kContinue;
}
