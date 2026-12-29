// Source exposure: mixed (pinned image listing, local Placement_d47350.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following Placement_d47350.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd47350 Functiond47350
// CI hash: 0xd47350 ?Functiond47350@@YAXPEAUPlacementTag_d47350@@PEAUPlacementSprite_d47350@@@Z
#include "FreeFunction_d47350.h"

// Dispatch an unpacked placement to the sprite, interning names only for additions and replacements.
void Functiond47350(PlacementTag_d47350* tag, PlacementSprite_d47350* sprite)
{
    Placement_d47350 info;
    tag->Unpack(&info);
    switch (info.action) {
    case Placement_d47350::kAdd: {
        auto& context = sprite->GetTimelineHost()->stringContext;
        const ASConstString name = !info.name ? context.GetBuiltin(GASGlobalContext::kEmpty) : context.CreateString(info.name);
        sprite->Add(&info, name, info.initEvents, nullptr, -1, 4, nullptr, nullptr);
        break;
    }
    case Placement_d47350::kMove:
        sprite->Move(&info);
        break;
    case Placement_d47350::kReplace: {
        auto& context = sprite->GetTimelineHost()->stringContext;
        const ASConstString name = !info.name ? context.GetBuiltin(GASGlobalContext::kEmpty) : context.CreateString(info.name);
        sprite->Replace(&info, name);
        break;
    }
    }
}
