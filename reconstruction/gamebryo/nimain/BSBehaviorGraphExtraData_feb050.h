// Source exposure: mixed (CrashLogger names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSBehaviorGraphExtraData, BSBehaviorGraphExtraData::LoadBinary, NiExtraData::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, NiStream, NiBinaryStream, BSFixedString, NiStream::iStr, NiBinaryStream::_readFn, ReadFn, NiExtraData::name, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadByte, absoluteCurrentPos, unk0C, readFn, unk00, LoadFixedStringee4990, behaviorGraphFile, unk20, unk08, elementBytes: GUESS(low)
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
    using ReadFn = std::uint32_t(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_elementBytess, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    void ReadByte(std::uint8_t* a_value)
    {
        std::uint32_t elementBytes = sizeof(std::uint8_t);
        absoluteCurrentPos += readFn(this, a_value, sizeof(std::uint8_t), &elementBytes, 1);
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn* readFn;                    // 10
};
static_assert(sizeof(NiBinaryStream) == 0x18, "NiBinaryStream size");

class NiStream
{
public:
    // Reads one pooled string into the destination.
    void LoadFixedStringee4990(BSFixedString* a_dest);

    std::uint8_t unk00[0x298];
    NiBinaryStream* iStr;  // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");

class NiExtraData
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk00[0x10];
    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
    // A virtual override in the image.
    void LoadBinary(NiStream& a_stream);

    BSFixedString behaviorGraphFile;  // 18
    std::uint8_t unk20;               // 20
};
static_assert(offsetof(BSBehaviorGraphExtraData, behaviorGraphFile) == 0x18, "behaviorGraphFile offset");
static_assert(offsetof(BSBehaviorGraphExtraData, unk20) == 0x20, "unk20 offset");
