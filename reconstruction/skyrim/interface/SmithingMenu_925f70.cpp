// Source exposure: mixed (community declarations; the executable's run-time type information through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the members of the entries come from the included header; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x925f70 SmithingMenu925f70::ToggleEntry925f70
// CI hash: 0x925f70 ?ToggleEntry925f70@SmithingMenu925f70@@QEAAXI@Z
#include "SmithingMenu_925f70.h"

// Picks an item to improve, or puts it back when it is picked already, and builds the improved item that the menu shows.
void SmithingMenu925f70::ToggleEntry925f70(std::uint32_t a_index)
{
    if (selected < entries.size) {
        entries.GetItems()[selected].unk2A = false;
    }
    delete preview;
    preview = nullptr;
    selected = kNone;

    if (a_index < entries.size) {
        entries.GetItems()[a_index].unk2A = !entries.GetItems()[a_index].unk2A;
        selected = entries.GetItems()[a_index].unk2A ? a_index : kNone;
        highlighted = selected;
        if (selected != kNone && entries.GetItems()[a_index].unk24 - entries.GetItems()[a_index].unk20 >= kSmallestGain) {
            preview = new InventoryEntryData(*entries[selected].item);
            ExtraDataList* extra = preview->extraLists ? preview->extraLists->item : nullptr;
            if (!extra) {
                extra = new ExtraDataList;
                preview->AddExtraList(extra, true);
            }
            extra->SetHealth(entries.GetItems()[selected].unk1C > entries.GetItems()[selected].unk18 ? entries.GetItems()[selected].unk1C : entries.GetItems()[selected].unk18);
        }
    }

    Function928b60();
    Function9187f0(entries, false);
}
