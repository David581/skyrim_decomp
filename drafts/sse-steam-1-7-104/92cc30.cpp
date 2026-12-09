// Near miss: 98.58% | register-schedule
// Source exposure: mixed (community headers; CrashLogger layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92cc30 FavoritesMenu::SelectEntry
// Adapted bodies: none copied. FxDelegateArgs::operator[] in the header resembles, same one-line shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 (MIT), which was not opened; the other one-line accessors may resemble that file too.
#include "include/92cc30/FavoritesMenu_92cc30.h"

void FavoritesMenu::SelectEntry(const FxDelegateArgs& call)
{
    auto* const menu = static_cast<FavoritesMenu*>(call.GetHandler());
    if (!menu) {
        return;
    }
    UIMessageQueue::GetSingleton()->AddMessage(InterfaceStrings::GetSingleton()->favoritesMenu, UI_MESSAGE_TYPE::kHide, nullptr);
    if (call.GetArgCount() == 1 && call[0].IsNumber()) {
        const double  picked = call[0].GetNumber();
        std::uint32_t index = static_cast<std::uint32_t>(picked);
        // a negative or undefined number selects the first favorite
        if (!(picked >= 0.0)) {
            index = 0;
        }
        g_selectedFavoriteIndex3256408 = index;
        if (menu->favorites.count > g_selectedFavoriteIndex3256408) {
            g_selectedFavoriteItem3256400 = menu->favorites.entries[g_selectedFavoriteIndex3256408].item;
        }
    }
}
