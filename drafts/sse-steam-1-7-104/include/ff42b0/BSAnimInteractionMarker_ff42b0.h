// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimInteractionMarker, NiExtraData, NiPoint3: EXE_RTTI
// BSAnimInteractionMarker::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiBinaryStream, _absoluteCurrentPos, _readFn, ReadFn, NiExtraData::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::LoadFromStream, ReadInt16, ReadValues, WrapRadians, inputStream, approachPoint, headingMilliRad, kTwoPiRad, unk08, unk0c, unk10, unk26, unk000: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();

    // Reads a_count values of one width and advances the stream position by what was read.
    template <class T>
    void ReadValues(T* a_values, std::uint32_t a_count)
    {
        std::uint32_t width = sizeof(T);
        _absoluteCurrentPos += _readFn(this, a_values, sizeof(T) * a_count, &width, a_count);
    }

    // 08
    std::uint32_t _absoluteCurrentPos;
    std::uint32_t unk0c;
    // 10
    ReadFn* _readFn;
};

class NiStream
{
public:
    std::uint8_t unk000[0x298];
    // Reads one 16-bit value from the input stream.
    void ReadInt16(std::int16_t& out) { inputStream->ReadValues(&out, 1); }

    // 298
    NiBinaryStream* inputStream;
};

class NiPoint3
{
public:
    void LoadFromStream(NiStream& stream);

    float x;
    float y;
    float z;
};

class NiExtraData
{
public:
    virtual ~NiExtraData();
    virtual void LoadBinary(NiStream& stream);

    std::uint64_t unk08;
    std::uint64_t unk10;
};

constexpr float kTwoPiRad = 6.2831855f;

// Wraps an angle into [0, 2 pi); a NaN angle is left in the first loop's test.
inline float WrapRadians(float angle)
{
    while (!(angle >= 0.0f)) {
        angle += kTwoPiRad;
    }
    while (angle >= kTwoPiRad) {
        angle += -kTwoPiRad;
    }
    return angle;
}

class BSAnimInteractionMarker : public NiExtraData
{
public:
    void LoadBinary(NiStream& stream) override;

    // 18
    NiPoint3 approachPoint;
    // 24
    std::int16_t headingMilliRad;
    std::int16_t unk26;
};
