// Source exposure: mixed (community headers; CrashLogger layouts; the pinned image listing).
// Code origin: adapted from alphatech-development's draft, PR #2026 at d878ef581c (drafts/sse-steam-1-7-104/92cc30.cpp and its header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92cc30 FavoritesMenu::SelectEntry
// CI hash: 0x92cc30 ?SelectEntry@FavoritesMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: SelectEntry from the credited draft. FxDelegateArgs::operator[] in the header resembles, same one-line shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 (MIT), which was not opened; the other one-line accessors may resemble that file too.
#include "FavoritesMenu_92cc30.h"

// Hide the menu and store the selected favorite, or clear an out-of-range selection.
void FavoritesMenu::SelectEntry(const FxDelegateArgs& call)
{
    auto* const menu = static_cast<FavoritesMenu*>(call.GetHandler());
    if (!menu) {
        return;
    }
    UIMessageQueue::GetSingleton()->AddMessage(InterfaceStrings::GetSingleton()->favoritesMenu, UI_MESSAGE_TYPE::kHide, nullptr);
    if (call.GetArgCount() == 1 && call[0].IsNumber()) {
        const double picked = call[0].GetNumber();
        // Assume a finite selection in the signed integer range.
        const auto selection = static_cast<std::int64_t>(picked);
        std::uint32_t index = static_cast<std::uint32_t>(selection);
        // Negative values select the first favorite.
        if (!(picked >= 0.0)) {
            index = 0;
        }
        g_selectedFavoriteIndex3256408 = index;
        if (menu->favorites.count > g_selectedFavoriteIndex3256408) {
            g_selectedFavoriteItem3256400 = menu->favorites.entries[g_selectedFavoriteIndex3256408].item;
        } else {
            g_selectedFavoriteItem3256400 = nullptr;
        }
    }
}
