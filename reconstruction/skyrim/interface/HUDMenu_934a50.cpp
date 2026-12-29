// Source exposure: mixed (community headers; FO3 sibling and Fallout 4 sibling, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x934a50 HUDMenu::AdvanceMovie
// Adapted bodies: none
#include "HUDMenu_934a50.h"

// The whole-number value of one of the default globals, 0 when it is missing.
inline std::int32_t GetGlobalInt(std::uint32_t a_index)
{
    const TESGlobal* const global = static_cast<TESGlobal*>(BGSDefaultObjectManager::GetDefaultObject(a_index));
    return global ? static_cast<std::int32_t>(global->value) : 0;
}

// Runs one step of the HUD movie and sends the HUD a survival update when the watched values changed.
void HUDMenu::AdvanceMovie(float a_interval, std::uint32_t a_currentTime)
{
    AutoMemContext context(0x48);

    if (uiMovie) {
        const GFxValue time(static_cast<double>(a_currentTime));
        uiMovie->SetVariable(g_currentTime1976be0, time, 0);
        uiMovie->Advance(Min(a_interval, g_maxAdvance1976e9c), 2);
    }

    if (!g_ui219e5c0->GameIsPaused()) {
        const std::int32_t a = GetGlobalInt(0x148);
        const std::int32_t b = GetGlobalInt(0x14B);
        const std::int32_t c = GetGlobalInt(0x14C);
        const std::int32_t d = GetGlobalInt(0x14D);
        const std::int32_t e = GetGlobalInt(0x14E);

        const bool changed = !(b == g_lastValueB20bac40 && c == g_lastValueC20bac44 && d == g_lastValueD20bac48 && e == g_lastValueE20bac4c);
        // NOTE: original: the test for -1 cannot change what is sent, since an update goes out only for a new
        // value or for an unchanged value of 1. The game makes the test all the same.
        const bool flag = a == -1 || a != g_lastValueA20bac3c;
        if (a != g_lastValueA20bac3c || (g_lastValueA20bac3c == 1 && changed)) {
            g_lastValueA20bac3c = a;
            g_lastValueB20bac40 = b;
            g_lastValueC20bac44 = c;
            g_lastValueD20bac48 = d;
            g_lastValueE20bac4c = e;
            if (HUDData* const data = static_cast<HUDData*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData))) {
                data->type = HUD_MESSAGE_TYPE::kSurvival;
                data->flag = flag;
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, data);
            }
        }
    }
}
