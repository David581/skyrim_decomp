// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9ab8b0 SoundCategoryRows_9ab8b0::operator()
// CI hash: 0x9ab8b0 ??RSoundCategoryRows_9ab8b0@@QEAA?AW4ForEachResult@BSContainer@@PEAVBGSSoundCategory@@@Z
// Adapted bodies: none
#include "SoundCategoryRows_9ab8b0.h"

// Appends a row for a category that the menu shows: its name, its form number, its volume and its default value. Always goes on to the next category.
BSContainer::ForEachResult SoundCategoryRows_9ab8b0::operator()(BGSSoundCategory* a_category)
{
    if (TestBit_9ab8b0(a_category->flags, kMenuBit)) {
        GFxValue row;
        arguments._movieView->CreateObject(&row);
        value = a_category->GetFullName();
        row.SetMember(g_string18eecd4, value);
        value = a_category->formID;
        row.SetMember(kText_1989920, value);
        value = a_category->volumeMult;
        row.SetMember(kText_1978594, value);
        value = static_cast<double>(a_category->defaultMenuValue * kMenuValueScale_18350a8);
        row.SetMember(kText_1989928, value);
        rows.PushBack(row);
    }
    return BSContainer::ForEachResult::kContinue;
}
