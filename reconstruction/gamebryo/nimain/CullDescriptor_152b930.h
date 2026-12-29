// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// kProcessCount_152b930, g_parabolicProcesses33d4dd0, g_cullingProcesses33d51d0, g_nextParabolicProcess33d55d0, g_nextCullingProcess33d55d4: GUESS(low)
// CullDescriptor, BSCullingProcess and their members, CullMode, CullPass, RunCullingProcess: from BSCullingProcess_152b740.h, labelled there
#pragma once

#include <cstdint>

#include "BSCullingProcess_152b740.h"

// Each table holds this many culling processes, which are handed out in turn.
constexpr std::uint32_t kProcessCount_152b930 = 128;

extern BSCullingProcess* g_parabolicProcesses33d4dd0[kProcessCount_152b930];
extern BSCullingProcess* g_cullingProcesses33d51d0[kProcessCount_152b930];
extern std::uint32_t     g_nextParabolicProcess33d55d0;
extern std::uint32_t     g_nextCullingProcess33d55d4;
