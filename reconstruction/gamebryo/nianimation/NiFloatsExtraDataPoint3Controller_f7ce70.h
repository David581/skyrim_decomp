// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataPoint3Controller, NiExtraDataController: EXE_RTTI
// NiStream, iStr, oStr, NiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn, LoadBinary, SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Read, ReadFn, floatsExtraDataIndex, pad08, pad0C, pad64: GUESS(low)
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

class NiExtraDataController
{
public:
    virtual ~NiExtraDataController();

    void LoadBinary(NiStream& a_stream);

    std::uint8_t pad08[0x58];  // 08
};

class NiFloatsExtraDataPoint3Controller : public NiExtraDataController
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xf7ce70

    std::int32_t  floatsExtraDataIndex;  // 60
    std::uint32_t pad64;                 // 64
};
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, floatsExtraDataIndex) == 0x60, "floatsExtraDataIndex offset");
