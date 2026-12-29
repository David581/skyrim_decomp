// Source exposure: mixed (the public Fallout 4 sibling decompilation through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92dc10 FavoritesMenu::Function92dc10
// Adapted bodies: none
#include "FavoritesMenu_92dc10.h"

// The first line that holds the form, or -1.
inline std::uint32_t FindLine(const BSTArray<FavoriteEntry>& a_entries, const void* a_item)
{
    std::uint32_t found = static_cast<std::uint32_t>(-1);
    for (std::uint32_t i = 0; i < a_entries.GetSize() && found == static_cast<std::uint32_t>(-1); ++i) {
        if (a_item == a_entries[i].item) {
            found = i;
        }
    }
    return found;
}

// Tells the movie which line to highlight: the line of the remembered form, else the remembered line number, else the
// last line.
void FavoritesMenu::Function92dc10()
{
    FxResponseArgs<1>   responseArgs;
    const std::uint32_t count = entries.GetSize();

    if (count > g_unk3256408 && entries[g_unk3256408].item == g_unk3256400) {
        responseArgs.Add(GFxValue(static_cast<double>(g_unk3256408)));
    } else {
        const std::uint32_t found = FindLine(entries, g_unk3256400);

        if (found != static_cast<std::uint32_t>(-1)) {
            responseArgs.Add(GFxValue(static_cast<double>(found)));
        } else if (count > g_unk3256408) {
            responseArgs.Add(GFxValue(static_cast<double>(g_unk3256408)));
        } else {
            responseArgs.Add(GFxValue(static_cast<double>(count - 1)));
        }
    }

    FxDelegate::Invoke2(uiMovie, g_setSelectedItem1973bd8, responseArgs);
}
