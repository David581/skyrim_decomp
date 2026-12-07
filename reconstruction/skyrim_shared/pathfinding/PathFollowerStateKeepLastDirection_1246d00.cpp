// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1246d00 PathFollowerStateKeepLastDirection::LoadGame
// Adapted bodies: none
#include "PathFollowerStateKeepLastDirection_1246d00.h"

void PathFollowerStateKeepLastDirection::LoadGame(PathingStreamReader* stream, PathingRefLoader* loader)
{
    stream->ReadPoint(direction);
    stream->ReadFloat(&speed);
    std::uint32_t savedId = 0xFFFFFFFF;
    stream->ReadUInt32(&savedId);
    endReached = loader->FindObject(savedId);
}
