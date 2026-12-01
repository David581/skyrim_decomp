// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiPoint3, WorldPtToScrPt, worldToCam, port, left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unrecovered000, unrecovered150, unrecovered184: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

template <class T>
struct NiRect
{
    T left;
    T right;
    T top;
    T bottom;
};
static_assert(sizeof(NiRect<float>) == 0x10, "NiRect size");

class NiCamera
{
public:
    bool WorldPtToScrPt(const NiPoint3& in, float& xOut, float& yOut, float zeroTolerance) const;

    std::uint8_t unrecovered000[0x110];  // 000
    float worldToCam[4][4];              // 110
    std::uint8_t unrecovered150[0x24];   // 150
    NiRect<float> port;                  // 174
    std::uint8_t unrecovered184[0x4];    // 184
};
static_assert(offsetof(NiCamera, worldToCam) == 0x110, "worldToCam offset");
static_assert(offsetof(NiCamera, port) == 0x174, "port offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");
