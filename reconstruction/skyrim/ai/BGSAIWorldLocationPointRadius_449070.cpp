// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community headers through BGSSaveGameBuffer_639f00.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x449070 BGSAIWorldLocationPointRadius::sub_1403E6F20
// CI hash: 0x449070 ?sub_1403E6F20@BGSAIWorldLocationPointRadius@@UEAAXPEAVSaveBuffer_449070@@@Z
// Adapted bodies: none
#include "BGSAIWorldLocationPointRadius_449070.h"

// Writes the location to a save game: the point, the numbers of the two forms, the radius and the rest.
void BGSAIWorldLocationPointRadius::sub_1403E6F20(SaveBuffer_449070* a_buffer)
{
    a_buffer->SaveDataEndian(&point, sizeof(point), sizeof(point.x), 0);
    a_buffer->SaveFormID(cell, 0);
    a_buffer->SaveFormID(space, 0);
    a_buffer->SaveDataEndian(&radius, sizeof(radius), sizeof(radius), 0);
    a_buffer->SaveDataEndian(&unk2C, sizeof(unk2C), sizeof(unk2C), 0);
    a_buffer->SaveDataEndian(&unk30, sizeof(unk30), sizeof(unk30), 0);
    a_buffer->SaveDataEndian(&unk31, sizeof(unk31), sizeof(unk31), 0);
}
