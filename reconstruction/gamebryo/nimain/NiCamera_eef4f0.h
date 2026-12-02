// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: NiBinaryStream::WriteField (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:25, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:25 (NiBinaryStream write helper).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiStream, NiFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, viewFrustum, port, lodAdjust: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect, NiBinaryStream, SaveBinary, oStr, _absoluteCurrentPos, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStreamMethods, WriteField, WriteNullLink: GUESS(low)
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
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    template <class T>
    void WriteField(const T* value)
    {
        std::uint32_t size = sizeof(T);
        _absoluteCurrentPos += _writeFn(this, value, sizeof(T), &size, 1);
    }

    unsigned char unrecovered00[0x08];
    std::uint32_t _absoluteCurrentPos;  // 0x08
    unsigned char unrecovered0C[0x0C];
    WriteFn* _writeFn;                  // 0x18
};
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x08, "_absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, _writeFn) == 0x18, "_writeFn offset");

class NiStream;

struct NiStreamMethods
{
    void* precedingWriteNullLink[12];
    void (*WriteNullLink)(NiStream* self, const void* object);  // +0x60
};
static_assert(offsetof(NiStreamMethods, WriteNullLink) == 0x60, "WriteNullLink slot offset");

class NiStream
{
public:
    const NiStreamMethods* methods;  // 0x00
    unsigned char unrecovered08[0x298];
    NiBinaryStream* oStr;            // 0x2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "oStr offset");

class NiAVObject
{
public:
    void SaveBinary(NiStream& stream);

    unsigned char unrecovered00[0x110];
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCamera : public NiAVObject
{
public:
    void SaveBinary(NiStream& stream);  // compared: 0xeef4f0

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
