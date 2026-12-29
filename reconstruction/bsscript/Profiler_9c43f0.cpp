// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: follows the merged queue hook, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_3_o2.cpp:361
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c43f0 SkyrimScript::Profiler::StackFramePopped
// CI hash: 0x9c43f0 ?StackFramePopped@Profiler@SkyrimScript@@UEAAXIIAEBVVariable@BSScript@@AEBVPooledString@@11@Z
// Adapted bodies: the noting of the call and the constructor of RawProfileCallQuery, from the merged bsscript/Profiler_9c42c0 (itself from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_3_o2.cpp:361, CC0-1.0); FindLog and Remove9c6040, from the merged bsscript/ScriptProfiler_9c3640.h
#include "Profiler_9c43f0.h"

// Notes that a call returned, and closes the log of the stack when that was its outermost call.
void SkyrimScript::Profiler::StackFramePopped(std::uint32_t a_stackID, std::uint32_t a_depth, const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function)
{
    RawProfileCallQuery query(a_self, a_script, a_state, a_function);
    BSSpinLockGuard     guard(lock);
    WriteQuery9c4590(kText198c3cc, a_stackID, a_depth, &query);
    if (a_depth == 0) {
        if (const auto* const entry = logs.table.FindLog(a_stackID)) {
            StackLog_9c43f0* const log = entry->value;
            logs.Remove9c6040(a_stackID);
            delete log;
        }
    }
}
