// Source exposure: mixed (the image's run-time type information; the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: follows the cited sibling; the rotation at the end, which it does not have, is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_8_o2.cpp:415 MovementTweenerAgentFixedDelta::LoadGame (CC0-1.0)
// 0x1222c40 MovementTweenerAgentFixedDelta_1222c40::LoadGame
// CI hash: 0x1222c40 ?LoadGame@MovementTweenerAgentFixedDelta_1222c40@@UEAAXAEAVBSPathingStreamRead@@@Z
// Adapted bodies: LoadGame from the sibling; ReadPoint, named in the header
#include "MovementTweenerAgentFixedDelta_1222c40.h"

// Reads the correction from a save game; the rotation is stored column by column.
void MovementTweenerAgentFixedDelta_1222c40::LoadGame(BSPathingStreamRead& a_stream)
{
    ReadPoint(a_stream, normalizedTranslation);
    ReadPoint(a_stream, startVelocity);
    ReadPoint(a_stream, endVelocity);
    ReadPoint(a_stream, normalizedRotation);
    ReadPoint(a_stream, startRotSpeed);
    ReadPoint(a_stream, endRotSpeed);
    a_stream.ReadFloat(startTime);
    a_stream.ReadFloat(endTime);
    a_stream.ReadFloat(currentTime);
    a_stream.ReadFloat(clipTime);

    NiPoint3 column(0.0f, 0.0f, 0.0f);
    ReadPoint(a_stream, column);
    rotation.SetCol(0, column.x, column.y, column.z);
    ReadPoint(a_stream, column);
    rotation.SetCol(1, column.x, column.y, column.z);
    ReadPoint(a_stream, column);
    rotation.SetCol(2, column.x, column.y, column.z);
}
