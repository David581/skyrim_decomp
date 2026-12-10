// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a4b80 TES::SaveHavokWorld1a4b80
// Adapted bodies: none
#include "TES_1a4b80.h"

void TES::SaveHavokWorld1a4b80(const char* baseName)
{
    if (!baseName) {
        return;
    }
    bhkWorld* world;
    if (g_tes32303b8->interiorCell) {
        world = g_tes32303b8->interiorCell->GetbhkWorld();
    } else {
        world = *g_exteriorHavokWorld21a0598;
    }
    if (world) {
        char path[0x104];
        strcpy_s(path, sizeof(path), baseName);
        strcat_s(path, sizeof(path), g_havokFileSuffix17f40f4);
        world->Function104dea0(path);
    }
}
