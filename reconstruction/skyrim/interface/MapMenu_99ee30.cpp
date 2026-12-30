// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name; sibling sources in included headers).
// Code origin: original reconstruction from the pinned image listing; the inlined MapMenu::sub_1408E4360 is the merged one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99ee30 MapMenu_99ee30::sub_1408E7530
// Adapted bodies: MapMenu::sub_1408E4360, from the merged MapMenu_99bbf0.cpp
#include "MapMenu_99ee30.h"

namespace
{
constexpr std::uint32_t kAllHandlers = 7;
constexpr float         kFadeShare = 0.5f;
}

// Not compared: the merged 0x99bbf0 (MapMenu_99bbf0.cpp), visible here because the original inlines it; with
// a_enable false its last part is left out and only leaves an unwind state.
inline void MapMenu::sub_1408E4360(bool a_enable, std::uint32_t a_handlerMask)
{
    constexpr std::uint32_t kHandlerCount = 3;

    MenuEventHandler* handlers[kHandlerCount] = { zoomHandler.ptr, lookHandler.ptr, moveHandler.ptr };
    if (a_enable) {
        for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
            if (!handlers[i]->registered && (a_handlerMask & (1u << i)) != 0) {
                g_menuControlsSingleton->RegisterHandler(handlers[i]);
            }
        }
    } else {
        for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
            if ((a_handlerMask & (1u << i)) != 0) {
                MenuEventHandler* handler = handlers[i];
                g_menuControlsSingleton->UnregisterHandler(handler);
                handler->registered = false;
            }
        }
    }

    lookHandler->unk18 = false;
    if (a_enable) {
        AutoMemContext context(kMenuMemoryContext);
        menuFlags |= kUsesCursor;
        uiMovie->SetMouseCursorCount(1);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    }
}

// Closes the map: starts the camera's way back, notes which map was open, hides the cursor and takes the input
// handlers out. The screen fades unless all menus are closing; a local map also has the menu hidden at once.
void MapMenu_99ee30::sub_1408E7530()
{
    if (camera.Function996a00()) {
        const char* const sound = g_interfaceStrings21a05c8->uiMenuCancel.value;
        PlaySound(sound);
        camera.Function996a20();
        unk30585 = false;
        g_localMapWasShown3258c10 = localMapShown;
        Function99e640(false);
        Function99dac0();
        {
            AutoMemContext context(kMenuMemoryContext);
            menuFlags &= ~kUsesCursor;
            uiMovie->SetMouseCursorCount(0);
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        }
        controlsReady = false;
        sub_1408E4360(false, kAllHandlers);
        if (!g_menuManager219e5c0->closingAllMenus) {
            Function98dd00(true, true, g_mapFadeTimeSetting20bc370.data.f * kFadeShare, true, 0.0f);
        }
        if (g_localMapWasShown3258c10) {
            Function9a0020(false);
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->mapMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        }
    }
}
