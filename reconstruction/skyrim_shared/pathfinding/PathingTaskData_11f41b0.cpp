// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 and Fallout 3 siblings; symbol-file names through the included headers).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424a53b0.cpp:282
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f41b0 PathingTaskData::~PathingTaskData
// CI hash: 0x11f41b0 ??1PathingTaskData@@UEAA@XZ
// Adapted bodies: PathingTaskData::~PathingTaskData, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424a53b0.cpp (CC0-1.0).
#include "PathingTaskData_11f41b0.h"

// Deletes the ray casts and the path builder in the path search memory context, then releases the members.
PathingTaskData::~PathingTaskData()
{
    AutoMemContext context(kPathingContext);
    for (std::uint32_t i = 0; i < RayCastRequests.size; ++i) {
        delete RayCastRequests[i];
        delete RayCastPaths[i];
    }
    delete pPathBuilder;
}
