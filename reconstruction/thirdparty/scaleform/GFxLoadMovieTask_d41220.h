// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoadMovieTask, loadFlags, parentPath, fileName, otherFileName, movie, finished: GUESS(low) STANDIN; the work function tries the two file names in turn and keeps what it gets
// GFxTask, Execute, loadStates: from GFxLoadVarsRequest_d4bf30.h, labelled there
// GFxResource: from GFxResource_d07fb0.h, labelled there
// GPtr, GString: from the headers that the first one includes, labelled there
#pragma once

#include "GFxLoadVarsRequest_d4bf30.h"
#include "GFxResource_d07fb0.h"

// Loads a movie, or an image, while the movie that asked for it goes on.
class GFxLoadMovieTask : public GFxTask
{
public:
    GFxLoadMovieTask();
    ~GFxLoadMovieTask() override = default;  // 00, compared: 0xd41220, as the deleting destructor
    void Execute() override;                 // 01, callee at 0xd471c0

    GPtr<GRefCountImpl> loadStates;     // 18
    std::uint32_t       loadFlags;      // 20
    GString             parentPath;     // 28
    GString             fileName;       // 30
    GString             otherFileName;  // 38
    GPtr<GFxResource>   movie;          // 40
    // volatile: the thread that loads the movie sets it
    volatile std::int32_t finished;  // 48
};
static_assert(offsetof(GFxLoadMovieTask, movie) == 0x40, "GFxLoadMovieTask::movie offset");
static_assert(sizeof(GFxLoadMovieTask) == 0x50, "GFxLoadMovieTask size");
