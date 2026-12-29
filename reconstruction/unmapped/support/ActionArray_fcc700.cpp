// Source exposure: mixed (Fallout 4 sibling source; CrashLogger PDB names; community headers; merged units; the pinned image listing).
// Code origin: unwit1's adaptation at 5456e3ebe3 (#6457), checked against the public Fallout 4 source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfcc700 BSCurrent::ActionArray::Add
// CI hash: 0xfcc700 ?Add@ActionArray@BSCurrent@@QEAAPEAUAction@2@AEBT__m128@@000W4TYPE@32@@Z
// Adapted bodies: BSCurrent::ActionArray::Add, from the counterpart in momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:590 (ActionArray::Add)
#include "ActionArray_fcc700.h"

namespace BSCurrent
{
// Appends an action. Returns null when the buffer has no room for it; a default action may use the reserve behind the end.
Action* ActionArray::Add(const __m128& a_linear, const __m128& a_angular, const __m128& a_value0, const __m128& a_value1, Action::TYPE a_type)
{
    Action* result = nullptr;
    const std::uint32_t size = gObjfcc5a0EntrySizes[a_type];
    if (effectiveSize + size <= bufferSize + gObjfcc5a0EntrySizes[Action::kDefault]) {
        result = reinterpret_cast<Action*>(buffer + effectiveSize);
        effectiveSize += size;
        ++count;
        // An array that has no buffer has no entry to fill.
        if (result != nullptr) {
            new (result) Action(Velocities(a_linear, a_angular), a_value0, a_value1, a_type);
        }
    }
    return result;
}
}
