// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataController, NiExtraDataController: EXE_RTTI
// NiStream, oStr, NiBinaryStream, _absoluteCurrentPos, _writeFn, NiObject, NiObject::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Write, floatIndex, pad08, pad0C, pad64, WriteFn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    // Write: transfers a_count values of T and advances the stream position.
    template <class T>
    void Write(const T* a_values, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(T);
        _absoluteCurrentPos += _writeFn(this, a_values, a_count * size, &size, 1);
    }

    virtual ~NiBinaryStream();

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t pad0C;                // 0C
    void*          _readFn;              // 10
    WriteFn*       _writeFn;             // 18
};

class NiStream
{
public:
    std::uint8_t    pad08[0x298];  // 00
    NiBinaryStream* iStr;          // 298
    NiBinaryStream* oStr;          // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

// The streamable root; SaveBinary is its virtual in the NG layout, declared here without the vtable.
class NiObject
{
public:
    void SaveBinary(NiStream& a_stream);
};

class NiExtraDataController : public NiObject
{
public:
    virtual ~NiExtraDataController();

    void SaveBinary(NiStream& a_stream);

    std::uint8_t pad08[0x58];  // 08
};

class NiFloatsExtraDataController : public NiExtraDataController
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xf7c670

    std::int32_t  floatIndex;  // 60
    std::uint32_t pad64;       // 64
};
static_assert(offsetof(NiFloatsExtraDataController, floatIndex) == 0x60, "NiFloatsExtraDataController::floatIndex offset");
