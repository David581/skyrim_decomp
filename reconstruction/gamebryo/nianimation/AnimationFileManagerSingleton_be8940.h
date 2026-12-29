// Source exposure: mixed (pinned listing, merged headers with community, CrashLogger, RTTI and sibling names).
// Code origin: project types from AnimationFileManagerSingleton_be87d0.h and AnimationFileManagerSingleton_be8b30.h at 638ba013f574.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClipManager_be8940, FileInfo_be8940, Functionbd0660, Functionbe90e0, Functionbe8940, kStatusBound, kAnimationMemory, a_manager, a_context, a_clip, a_owner, a_graph, a_slot, a_info, info, graph, handle, guard, memoryContext: GUESS(low)
#pragma once

#include "AnimationFileManagerSingleton_be7920.h"
#include "AnimationFileManagerSingleton_be87d0.h"
#include "AnimationFileManagerSingleton_be8b30.h"
#include "bscore/AutoMemContext.h"

using ClipManager_be8940 = AnimationFileManagerSingleton_be87d0;
using FileInfo_be8940 = ClipManager_be8940::AnimationFileInfo;

const FileInfo_be8940& Functionbd0660(BShkbAnimationGraph* a_graph, std::uint16_t a_slot);
void Functionbe90e0(ClipManager_be8940* a_manager, const FileInfo_be8940& a_info);

// guess: the unload operation in the clip manager. The shared declaration gives Unload an integer result.
void Functionbe8940(ClipManager_be8940* a_manager, const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner);
