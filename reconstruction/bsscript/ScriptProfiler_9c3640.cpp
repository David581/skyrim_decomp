// Source exposure: mixed (community headers; the sources of the included headers, labelled there: CrashLogger PDB names, 2013 map names and sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c3640 ScriptProfiler_9c3640::Function9c3640
// CI hash: 0x9c3640 ?Function9c3640@ScriptProfiler_9c3640@@QEAAXI@Z
// Adapted bodies: none
#include "ScriptProfiler_9c3640.h"

// Ends the profiling of one stack: writes the closing line to its log, closes the log and forgets it.
void ScriptProfiler_9c3640::Function9c3640(std::uint32_t a_stackId)
{
    BSSpinLockGuard guard(lock);
    if (const auto* const entry = logs.table.FindLog(a_stackId)) {
        if (ProfileLog_9c3640* const log = entry->Value) {
            const std::int64_t ticks = clock.CurrentTicks() - clock.startTicks;
            clock.Update(static_cast<std::uint32_t>(static_cast<double>(ticks) / static_cast<double>(g_ticksPerUnit32755e0)));
            char line[26];
            FormatText(line, sizeof(line), g_doneFormat, clock.now, a_stackId);
            log->Write(line, false);
            delete log;
        }
        logs.Remove9c6040(a_stackId);
    }
}
