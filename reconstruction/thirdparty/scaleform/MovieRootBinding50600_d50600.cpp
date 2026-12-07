// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd50600 MovieRootBinding50600::Bind
// Adapted bodies: none
#include "MovieRootBinding50600_d50600.h"

void MovieRootBinding50600::Bind(MovieSource50600* source)
{
    if (movieRoot->memoryContext) {
        movieRoot->memoryContext->Refreshdfe870(true);
        movieRoot->memoryContext->Refreshdfe5b0(true);
    }
    movieRoot->unk18->Updated256f0();
    descriptor = source->GetDescriptor();
    source->SetFlags(0x20000);
    sourceData = source->sourceData;
}
