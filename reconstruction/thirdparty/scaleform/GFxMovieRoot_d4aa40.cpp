// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted in part from the Fallout 4 sibling; offsets and the rest come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd4aa40 GFxMovieRoot::InitFocusKeyInfo
// Adapted bodies: the filling and sorting of the tab order in InitFocusKeyInfo, and in the header GetModalClip and the constructor of FillTabableParams, from the sibling bodies cited here and there; the rest of InitFocusKeyInfo is written from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_f_o2.cpp:869 (MovieImpl::FillTabableArray; CC0-1.0)
#include "GFxMovieRoot_d4aa40.h"

// Records the focus state for a key and fills and sorts the tab order of the focus group when it is out of date.
void GFxMovieRoot::InitFocusKeyInfo(ProcessFocusKeyInfo* a_info, const KeyEntry& a_keyEntry, bool a_inclFocusEnabled,
    GFxMovieRoot_d47b50FocusGroup* a_focusGroup)
{
    if (a_info->Initialized) {
        return;
    }

    if (!a_focusGroup) {
        a_focusGroup = &focusGroups[controllerGroups[a_keyEntry.KeyboardIndex]];
    }
    a_info->pFocusGroup = a_focusGroup;
    a_info->PrevKeyCode = a_focusGroup->lastFocusKeyCode;
    a_info->Prev_aRect.SetRect(a_focusGroup->LastFocusedRect.left, a_focusGroup->LastFocusedRect.top, a_focusGroup->LastFocusedRect.right,
        a_focusGroup->LastFocusedRect.bottom);
    a_info->InclFocusEnabled = a_inclFocusEnabled;
    a_info->ManualFocus = false;
    a_info->KeyboardIndex = a_keyEntry.KeyboardIndex;

    GFxMovieRoot_d47b50FocusGroup* group = a_info->pFocusGroup;
    if (a_inclFocusEnabled && (group->flags & (GFxMovieRoot_d47b50FocusGroup::TabableArrayValid | GFxMovieRoot_d47b50FocusGroup::TabableArrayWithFocusEnabled)) == GFxMovieRoot_d47b50FocusGroup::TabableArrayValid) {
        group->ClearTabOrder();
    }
    if (!(group->flags & GFxMovieRoot_d47b50FocusGroup::TabableArrayValid)) {
        TabArray&         tabables = group->tabables;
        FillTabableParams params(&group->tabables, a_info->InclFocusEnabled);
        // NOTE: original uses the clip after it gave back the reference that kept it
        GFxMovieRoot_d51eb0Character* modal = group->GetModalClip(this).object;
        if (modal) {
            modal->FillTabableArray(&params);
        } else {
            for (int i = static_cast<int>(levelCount); i > 0; --i) {
                levels[i - 1].movie->FillTabableArray(&params);
            }
        }
        if (params.TabIndexed) {
            QuickSortSliced(tabables, 0, tabables.size, g_tabIndexLess32765e7);
        } else {
            QuickSortSliced(tabables, 0, tabables.size, g_readingOrderLess32765e8);
        }
        group->flags = GFxMovieRoot_d47b50FocusGroup::TabableArrayValid;
        if (a_info->InclFocusEnabled) {
            group->flags |= GFxMovieRoot_d47b50FocusGroup::TabableArrayWithFocusEnabled;
        }
    }

    a_info->CurFocusIdx = -1;
    a_info->CurFocused = a_focusGroup->lastFocused.Get();
    if (a_info->CurFocused.object) {
        for (std::size_t i = 0; i < a_focusGroup->tabables.size; ++i) {
            if (a_focusGroup->tabables.data[i].object == a_info->CurFocused.object) {
                a_info->CurFocusIdx = static_cast<std::int32_t>(i);
                break;
            }
        }
    }
    a_info->Initialized = true;
}
