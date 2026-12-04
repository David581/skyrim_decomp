// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimInteractionMarker, NiExtraData: EXE_RTTI
// BSAnimInteractionMarker::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData::SaveBinary, NiStream, oStr, NiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::SaveBinary, SaveValue, Write, WriteFn, position, markerFlags, pad08, pad0C, pad26: GUESS(low)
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
    void*         _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};

class NiStream
{
public:
    std::uint8_t    pad08[0x2A0];  // 00
    NiBinaryStream* oStr;          // 2A0

    // SaveValue: writes one plain value to the output stream.
    template <class T>
    void SaveValue(const T& a_value)
    {
        oStr->Write(&a_value, 1);
    }
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

class NiPoint3
{
public:
    void SaveBinary(NiStream& a_stream) const;

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// SaveValue: writes one value to the stream, by the value's own type.
inline void SaveValue(NiStream& a_stream, const NiPoint3& a_value)
{
    a_value.SaveBinary(a_stream);
}


class NiExtraData
{
public:
    virtual ~NiExtraData();
    virtual void SaveBinary(NiStream& a_stream);

    std::uint8_t pad08[0x10];  // 08
};

class BSAnimInteractionMarker : public NiExtraData
{
public:
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xff4390

    NiPoint3      position;     // 18
    std::uint16_t markerFlags;  // 24
    std::uint16_t pad26;        // 26
};
static_assert(offsetof(BSAnimInteractionMarker, markerFlags) == 0x24, "BSAnimInteractionMarker::markerFlags offset");
