// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, the Fallout 3 sibling decompilation and names from the symbol files of sibling builds through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:474
// BGSStoryEvent::SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in the first included header
// BGSStoryEvent, BGSStoryEventManager, BGSRegisteredStoryEvent, STORY_EVENT_MEMBER_TYPE: from skyrim_shared/quest/BGSStoryEvent_532820.h, labelled there
// BGSSaveGameBuffer, ObjectRefHandle, RefrPointer17ebe0, TESForm: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
#pragma once

// The event and its manager are declared in the header of the event's constructor.
#include "skyrim_shared/quest/BGSStoryEvent_532820.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"
