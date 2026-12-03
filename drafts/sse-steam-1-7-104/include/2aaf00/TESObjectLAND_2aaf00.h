// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedLandData, loadedData, mesh, heights, percents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::Function2aaf00, kVerticesPerQuadrant, kMaxLayers, pad00: GUESS(low)
#pragma once

#include <cstdint>

class NiNode;

struct LoadedLandData
{
    NiNode*      mesh[4];              // 0000
    float        heights[4][289];      // 0020
    std::uint8_t percents[4][289][6];  // 1230
};

class TESObjectLAND
{
public:
    static constexpr std::uint16_t kVerticesPerQuadrant = 289;
    static constexpr std::uint16_t kMaxLayers = 5;

    float Function2aaf00(std::uint8_t a_quadrant, std::uint16_t a_vertex, std::uint16_t a_layer) const;  // compared: 0x2aaf00

    std::uint8_t    pad00[0x40];
    LoadedLandData* loadedData;  // 40
};
