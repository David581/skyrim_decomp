// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataController, NiExtraDataController: EXE_RTTI
// NiStream, iStr, NiBinaryStream, _absoluteCurrentPos, _readFn, NiObject, NiObject::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Read, floatIndex, pad08, pad0C, pad64, ReadFn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    // Read: transfers a_count values of T and advances the stream position.
    template <class T>
    void Read(T* a_values, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(T);
        _absoluteCurrentPos += _readFn(this, a_values, a_count * size, &size, 1);
    }

    virtual ~NiBinaryStream();

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t pad0C;                // 0C
    ReadFn*        _readFn;              // 10
    void*          _writeFn;             // 18
};

class NiStream
{
public:
    std::uint8_t    pad08[0x298];  // 00
    NiBinaryStream* iStr;          // 298
    NiBinaryStream* oStr;          // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

// The streamable root; LoadBinary is its virtual in the NG layout, declared here without the vtable.
class NiObject
{
public:
    void LoadBinary(NiStream& a_stream);
};

class NiExtraDataController : public NiObject
{
public:
    virtual ~NiExtraDataController();

    void LoadBinary(NiStream& a_stream);

    std::uint8_t pad08[0x58];  // 08
};

class NiFloatsExtraDataController : public NiExtraDataController
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xf7c5f0

    std::int32_t  floatIndex;  // 60
    std::uint32_t pad64;       // 64
};
static_assert(offsetof(NiFloatsExtraDataController, floatIndex) == 0x60, "NiFloatsExtraDataController::floatIndex offset");
