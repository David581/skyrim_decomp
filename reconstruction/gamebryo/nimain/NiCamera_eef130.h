// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: NiBinaryStream::Read (sibling similarity cited below, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:29
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:678
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiStream, NiFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, viewFrustum, port, lodAdjust: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect, NiBinaryStream, LoadBinary, iStr, _absoluteCurrentPos, _readFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadField, LoadLink, SkipLinks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/NiFrustum.h"

template <class T>
struct NiRect
{
    T left;
    T right;
    T top;
    T bottom;
};
static_assert(sizeof(NiRect<float>) == 0x10, "NiRect size");

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    template <class T>
    void ReadField(T* value)
    {
        std::uint32_t size = sizeof(T);
        _absoluteCurrentPos += _readFn(this, value, sizeof(T), &size, 1);
    }

    unsigned char unrecovered00[0x08];
    std::uint32_t _absoluteCurrentPos;  // 0x08
    unsigned char unrecovered0C[0x04];
    ReadFn* _readFn;                    // 0x10
};
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x08, "_absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "_readFn offset");

class NiStream
{
public:
    void LoadLink();
    void SkipLinks();

    unsigned char unrecovered00[0x298];
    NiBinaryStream* iStr;  // 0x298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");

class NiAVObject
{
public:
    void LoadBinary(NiStream& stream);

    unsigned char unrecovered00[0x110];
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCamera : public NiAVObject
{
public:
    void LoadBinary(NiStream& stream);  // compared: 0xeef130

    unsigned char unrecovered110[0x40];
    NiFrustum viewFrustum;              // 0x150
    unsigned char unrecovered16C[0x08];
    NiRect<float> port;                 // 0x174
    float lodAdjust;                    // 0x184
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
static_assert(offsetof(NiCamera, port) == 0x174, "port offset");
static_assert(offsetof(NiCamera, lodAdjust) == 0x184, "lodAdjust offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");
