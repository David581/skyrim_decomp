// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTextKeyExtraData, NiExtraData, NiObject, NiRefObject: EXE_RTTI
// NiTextKeyExtraData::SaveBinary, NiExtraData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// streamPos, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTextKey, NiTextKey::SaveBinary, NiStream, NiBinaryStream, WriteWord, unk0C, readFn, writeFn, unk00, inputStream, outputStream, keyCount, keys, time, text, elementSizes: GUESS(low)
// TransferFn: GUESS(low)
// refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using TransferFn = std::uint32_t (*)(NiBinaryStream* stream, void* buffer, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

    virtual ~NiBinaryStream();

    // 08
    std::uint32_t streamPos;
    std::uint32_t unk0C;
    // 10
    TransferFn readFn;
    // 18
    TransferFn writeFn;
};

class NiStream
{
public:
    std::uint8_t unk00[0x298];
    // 298
    NiBinaryStream* inputStream;
    // 2A0
    NiBinaryStream* outputStream;
};
static_assert(offsetof(NiStream, outputStream) == 0x2A0, "the save stream pointer");

// Writes one 32 bit word and advances the stream position by what was written.
inline void WriteWord(NiStream& stream, std::uint32_t& word)
{
    NiBinaryStream* const out = stream.outputStream;
    std::uint32_t elementSize = sizeof(word);
    out->streamPos += out->writeFn(out, &word, sizeof(word), &elementSize, 1);
}

class NiTextKey
{
public:
    void SaveBinary(NiStream& stream);

    float time;
    const char* text;
};
static_assert(0x10 == sizeof(NiTextKey), "key stride");

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    virtual void SaveBinary(NiStream& stream);
};

class NiExtraData : public NiObject
{
public:
    void SaveBinary(NiStream& stream) override;

    // 10
    const char* name;
};

class NiTextKeyExtraData : public NiExtraData
{
public:
    void SaveBinary(NiStream& stream) override;

    // 18
    std::uint32_t keyCount;
    // 20
    NiTextKey* keys;
};
static_assert(0x28 == sizeof(NiTextKeyExtraData), "text key data size");
