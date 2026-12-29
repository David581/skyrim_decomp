// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9126e0 ContainerMenu::Function9126e0
// CI hash: 0x9126e0 ?Function9126e0@ContainerMenu@@QEAAXXZ
// Adapted bodies: none
#include "ContainerMenu_9126e0.h"

namespace
{
    using ReferencePointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

    // The way of opening the menu that gives the object its own categories; the name is a guess.
    constexpr std::uint32_t kOwnCategories = 3;
}

// Sends the names of the object and of the player to the movie, each with the item categories of its list.
void ContainerMenu::Function9126e0()
{
    FxResponseArgsList     args;
    const ReferencePointer container(g_handle3256180);
    if (container) {
        g_setting20ba9d0.data.s = const_cast<char*>(container->GetDisplayFullName());
    }
    const char* const text = g_setting20ba9d0.data.s;
    if (g_containerMode32560b8 == kOwnCategories) {
        Function9404e0(&args, text, true);
    } else {
        args.Add(text);
        args.Add(static_cast<double>(GetFilterBits(kAllCategories, true)));
        args.Add(true);
    }
    args.Add(g_emptyText1b58020);
    args.Add(0.0);
    args.Add(true);
    Function9404e0(&args, g_player3230778->GetReferenceName(), false);
    FxDelegate::Invoke(uiMovie.get(), g_methodName196f5b8, args);
}
