// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f4be0 AIProcess::GetCurrentDialogueItem
// Adapted bodies: none in this file; the header names its own
#include "AIProcess_6f4be0.h"

// Gives a share of the item the process holds, or an empty pointer for an actor far from the player.
BSTSmartPointer<DialogueItem> AIProcess::GetCurrentDialogueItem() const
{
    return high ? high->greetTopic : BSTSmartPointer<DialogueItem>();
}
