// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x117f5b0 BSScaleformMovieLoadTask::Func2
// CI hash: 0x117f5b0 ?Func2@BSScaleformMovieLoadTask@@QEAAXXZ
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_117f5b0.h"

// Forwards the queued movie-load parameters to BSScaleformManager::LoadMovie.
void BSScaleformMovieLoadTask::Func2() {
    g_scaleformManager->LoadMovie(menu, viewOut, fileName, scaleMode, backGroundAlpha);
}
