// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParabolicCullingProcess: EXE_RTTI
// BSMultiBound, BSMultiBoundShape, NiBound, NiPoint3, TestBaseVisibility1, TestBaseVisibility3, data: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBound::center, NiBound::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ZERO, ShapeMethods, GetBoundingSphere, CullingMethods, preceding, methods, unrecovered00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

extern const NiPoint3 ZERO;

struct NiBound
{
    NiPoint3 center;
    float radius;

    NiBound()
    {
        center.x = ZERO.x;
        center.y = ZERO.y;
        center.z = ZERO.z;
        const std::uint32_t zero = 0;
        std::memcpy(&radius, &zero, sizeof(radius));
    }
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

struct BSMultiBoundShape;

struct ShapeMethods
{
    void* preceding[43];
    void (*GetBoundingSphere)(BSMultiBoundShape*, NiBound&);
};

struct BSMultiBoundShape
{
    ShapeMethods* methods;
};

struct BSMultiBound
{
    std::uint8_t unrecovered00[0x18];
    BSMultiBoundShape* data;
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound::data offset");

struct BSParabolicCullingProcess;

struct CullingMethods
{
    void* preceding[28];
    bool (*TestBaseVisibility3)(const BSParabolicCullingProcess*, const NiBound&);
};

struct BSParabolicCullingProcess
{
    CullingMethods* methods;

    bool TestBaseVisibility1(BSMultiBound& bound);
};
