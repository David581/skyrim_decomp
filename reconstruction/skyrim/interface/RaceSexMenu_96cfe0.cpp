// Source exposure: mixed (community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the class names of CommonLibSSE-NG come with the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96cfe0 RaceSexMenu::Function96cfe0
// CI hash: 0x96cfe0 ?Function96cfe0@RaceSexMenu@@QEAAXXZ
// Adapted bodies: none.
// RaceSexMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in RaceSexMenu_96cfe0.h
// limited, args: GUESS(low)
#include "RaceSexMenu_96cfe0.h"

// Tells the movie whether the menu is limited, then sends it a list of names, each with a number.
// guess: the names are those of the slider tabs and the numbers their bits.
void RaceSexMenu::Function96cfe0()
{
    GFxValue limited(g_flag3258470);
    uiMovie->SetVariable(g_limitedMenuPath197f078, limited, GFxMovie::SetVarType::kNormal);

    FxResponseArgsList args;
    args.Add(!g_flag3258470 ? g_textSetting20ae1f0.data.s : g_emptyText1b58020);
    args.Add(2.0);
    args.Add(g_textSetting20ae208.data.s);
    args.Add(4.0);
    args.Add(g_textSetting20ae220.data.s);
    args.Add(8.0);
    args.Add(g_textSetting20ae238.data.s);
    args.Add(16.0);
    args.Add(g_textSetting20ae250.data.s);
    args.Add(32.0);
    args.Add(g_textSetting20ae268.data.s);
    args.Add(64.0);
    args.Add(g_textSetting20ae280.data.s);
    args.Add(128.0);
    args.Add(g_textSetting20ae298.data.s);
    args.Add(256.0);
    FxDelegate::Invoke(uiMovie.get(), g_methodName196f5b8, args);
}
