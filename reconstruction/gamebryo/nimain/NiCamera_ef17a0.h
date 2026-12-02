// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiFrustum, NiUpdateData, UpdateProjection, viewFrustum, maxFarNearRatio, port, lodAdjust, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, left, right, top, bottom, time, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateUpwards: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include <cstddef>
#include <cstdint>

struct NiUpdateData
{
    float time;
    std::uint32_t flags;
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

struct NiFrustum
{
    explicit NiFrustum(bool ortho = false);

    float fLeft;
    float fRight;
    float fTop;
    float fBottom;
    float fNear;
    float fFar;
    bool bOrtho;
    std::uint8_t unk19[3];
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

template <class T>
struct NiRect
{
    T left;
    T right;
    T top;
    T bottom;
};
static_assert(sizeof(NiRect<float>) == 0x10, "NiRect size");

class NiAVObject
{
public:
    void UpdateUpwards(NiUpdateData& data);

    unsigned char unrecovered00[0x110];
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCamera : public NiAVObject
{
public:
    void UpdateProjection(
        float fov,
        float nearDist,
        float farDist,
        std::uint32_t width,
        std::uint32_t height,
        bool ignoreAspectScale,
        bool updateLod,
        float baseFov);  // compared: 0xef17a0

    unsigned char unrecovered110[0x40];
    NiFrustum viewFrustum;   // 0x150
    float minNearPlaneDist;  // 0x16C
    float maxFarNearRatio;   // 0x170
    NiRect<float> port;      // 0x174
    float lodAdjust;         // 0x184
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
static_assert(offsetof(NiCamera, maxFarNearRatio) == 0x170, "maxFarNearRatio offset");
static_assert(offsetof(NiCamera, port) == 0x174, "port offset");
static_assert(offsetof(NiCamera, lodAdjust) == 0x184, "lodAdjust offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");
