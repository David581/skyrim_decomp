// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; declarations and inline array bodies follow the cited reconstruction units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92d920 FavoritesMenu::Function92d920
// CI hash: 0x92d920 ?Function92d920@FavoritesMenu@@QEAA_NXZ
// Adapted bodies: the visitation loop shapes follow reconstruction/skyrim/interface/BGSListForm_9a7b90.h (MIT); the remaining statements are original.
#include "FavoritesMenu_92d920.h"

// Rebuilds the movie's favorites list and reports whether the menu has any entries.
bool FavoritesMenu::Function92d920()
{
    GFxValue itemList;
    GFxValue entryList;
    root.GetMember(g_memberName1975238, &itemList);
    itemList.GetMember(g_memberName196f628, &entryList);

    if ((entryList.type & GFxValue::kTypeMask) == GFxValue::kArray) {
        Function92d7a0();

        if (isVampireLord) {
            BGSListForm* const list = static_cast<BGSListForm*>(GetDefaultObject(kDefaultObject15B));
            if (list) {
                FavoriteCollector collector{ &uiMovie, &entries, &entryList };
                // A stop result moves the position to the end so every exit uses the same loop condition.
                for (auto place = list->forms.Begin(); place != list->forms.End();) {
                    if (collector.Function92e670(*place) == BSContainer::ForEachResult::kStop) {
                        place = list->forms.End();
                    } else {
                        ++place;
                    }
                }
            }
        } else {
            Function92d3d0(&entryList);
            FavoriteCollector collector{ &uiMovie, &entries, &entryList };
            MagicFavorites* const favorites = static_cast<MagicFavorites*>(g_instance3223e50);
            for (auto place = favorites->spells.Begin(), last = favorites->spells.End(); place != last; ++place) {
                if (collector.Function92e3e0(*place) != BSContainer::ForEachResult::kContinue) {
                    break;
                }
            }
        }

        if (uiMovie && entries.QSize() != 0) {
            if (pcControlsReady) {
                itemList.Invoke(g_methodName1975260);
            } else {
                // The extern declaration was tried and did not match; the compared code uses this functional key's characters and length.
                // literal: OBSERVED; copied inline
                const char text[] = "text";
                GFxValue textValue;
                textValue.type = GFxValue::kString;
                textValue.value.string = text;
                entryList.Invoke(g_methodName1975270, nullptr, &textValue, 1);
                itemList.Invoke(g_methodName1975278);
            }
        }
    }

    unk71 = false;
    return entries.QSize() != 0;
}
