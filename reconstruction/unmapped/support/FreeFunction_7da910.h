// Source exposure: mixed (community declarations, through skyrim_shared/refs/TESObjectREFR_2fdfd0.h; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_547910 (0x547910); types, offsets and callee from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSAnimationGraphManager, IAnimationGraphManagerHolder, BSTSmartPointer: from the merged header skyrim_shared/refs/TESObjectREFR_2fdfd0.h, labelled there
// Function7da910, Function7daac0, a_ref, a_source, a_index, a_result, a_manager: GUESS(low); the types behind the two untyped pointers are unknown
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_2fdfd0.h"

// Queries the graph manager; false when the services it needs do not exist. Callee at 0x7daac0, declared only.
bool Function7daac0(void* a_source, BSAnimationGraphManager* a_manager, std::uint32_t a_index, void* a_result);

bool Function7da910(const TESObjectREFR* a_ref, void* a_source, std::uint32_t a_index, void* a_result);  // compared: 0x7da910
