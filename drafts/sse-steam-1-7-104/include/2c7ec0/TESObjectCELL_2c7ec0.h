// Source exposure: mixed (the pinned image listing; community declarations; sibling sources).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (point scaled by a factor).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (point scaled by a factor).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, NiCamera, NiAVObject, NiTransform, NiMatrix3, NiPoint3, NiFrustum, NiFrustum::fNear, NiFrustum::fFar, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::world, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiMatrix3::entry, hkVector4::quad, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCamera::frustumData, NiMatrix3::Column, factor, index, px, py, pz, source, TESObjectCELL::DrawCameraFrustum2c7ec0, DrawDebugFrustum10824b0, SetLanes, kHavokScale, kDebugFrustumFov, g_cameraLabel17f696c, eye, target, upAxis, nearDistance, farDistance, fov, label: GUESS(low)
// NiPoint3::operator*: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPoint3::operator*: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// unk00, unk7C, unkB0, unk150, unk168: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz) {}

    NiPoint3 operator*(float factor) const { return NiPoint3(x * factor, y * factor, z * factor); }

    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    NiPoint3 Column(int index) const { return NiPoint3(entry[0][index], entry[1][index], entry[2][index]); }

    float entry[3][3];
};

struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "transform is 0x34 bytes");

struct NiFrustum
{
    float fLeft;
    float fRight;
    float fTop;
    float fBottom;
    float fNear;
    float fFar;
    bool bOrtho;
};

class NiAVObject
{
public:
    std::uint8_t unk00[0x7c];
    // 7c
    NiTransform world;
    std::uint8_t unkB0[0x60];
};
static_assert(sizeof(NiAVObject) == 0x110, "scene object base is 0x110 bytes");

class NiCamera : public NiAVObject
{
public:
    std::uint8_t unk110[0x40];
    // 150
    NiFrustum frustumData;
};

// A four-lane vector kept in one SSE register.
class hkVector4
{
public:
    hkVector4() = default;
    explicit hkVector4(const NiPoint3& source) { SetLanes(source.x, source.y, source.z, 0.0f); }

    void SetLanes(float x, float y, float z, float w)
    {
        quad.m128_f32[0] = x;
        quad.m128_f32[1] = y;
        quad.m128_f32[2] = z;
        quad.m128_f32[3] = w;
    }

    __m128 quad;
};

// Engine units to physics units.
constexpr float kHavokScale = 0.0142875f;
constexpr float kDebugFrustumFov = 75.0f;

extern const char g_cameraLabel17f696c[];

// An empty debug drawing hook in the release build.
void DrawDebugFrustum10824b0(const hkVector4& eye, const hkVector4& target, const hkVector4& upAxis, float nearDistance,
                             float farDistance, float fov, const char* label);

class TESObjectCELL
{
public:
    void DrawCameraFrustum2c7ec0(NiCamera* camera);
};
