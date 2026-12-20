// Source exposure: mixed (CrashLogger names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSBehaviorGraphExtraData, BSBehaviorGraphExtraData::SaveBinary, NiExtraData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, NiStream, NiBinaryStream, BSFixedString, NiStream::oStr, NiBinaryStream::_writeFn, WriteFn, NiExtraData::name, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteByte, absoluteCurrentPos, unk0C, unk10, writeFn, unk00, SaveFixedStringee4a50, behaviorGraphFile, unk20, unk08, elementBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t(NiBinaryStream* a_stream, const void* a_source, std::uint32_t a_bytes,
        std::uint32_t* a_elementBytess, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    void WriteByte(const std::uint8_t* a_value)
    {
        std::uint32_t elementBytes = sizeof(std::uint8_t);
        absoluteCurrentPos += writeFn(this, a_value, sizeof(std::uint8_t), &elementBytes, 1);
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    void* unk10;                       // 10
    WriteFn* writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    // Writes one pooled string from the source.
    void SaveFixedStringee4a50(BSFixedString* a_source);

    std::uint8_t unk00[0x2A0];
    NiBinaryStream* oStr;  // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "oStr offset");

class NiExtraData
{
public:
    void SaveBinary(NiStream& a_stream);

    std::uint8_t unk00[0x10];
    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
    // A virtual override in the image.
    void SaveBinary(NiStream& a_stream);

    BSFixedString behaviorGraphFile;  // 18
    std::uint8_t unk20;               // 20
};
static_assert(offsetof(BSBehaviorGraphExtraData, behaviorGraphFile) == 0x18, "behaviorGraphFile offset");
static_assert(offsetof(BSBehaviorGraphExtraData, unk20) == 0x20, "unk20 offset");
