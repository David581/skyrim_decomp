// Source exposure: mixed (pinned image and community and CrashLogger declarations through the included header).
// Code origin: adapted the task layout and constructor pattern of GFxLoadMovieTask_d41220 at 0e786a2de4 (this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadTaskD40B00, result, parentPath, fileName: STANDIN GUESS(low); two strings between two counted references suggest a related loading task.
#pragma once

#include "GFxLoadVarsRequest_d4bf30.h"

// Partial layout of a task that retains two strings and a result.
class LoadTaskD40B00 : public GFxTask
{
public:
    LoadTaskD40B00();

    // The same cleanup also occurs at 0xd410e0. The two owners cannot be distinguished by their cleanup alone.
    ~LoadTaskD40B00() override = default;
    void Execute() override;

    GPtr<GRefCountImpl> loadStates;  // 18
    GString             parentPath;  // 20
    GString             fileName;    // 28
    GPtr<GRefCountImpl> result;      // 30
    std::uint64_t       unk38;       // 38
};
static_assert(offsetof(LoadTaskD40B00, result) == 0x30, "result offset");
static_assert(sizeof(LoadTaskD40B00) == 0x40, "loading task size");
