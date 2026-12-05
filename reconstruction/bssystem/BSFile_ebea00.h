// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFile, NiFile, NiBinaryStream: EXE_RTTI; BSFile derives from NiFile and NiBinaryStream
// BSFile::ReadBytes, NiFile::ReadBytes, NiFile::file, BSFile::trueFilePos, iobuf: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::Slot01, Slot02, Slot03, Slot04, Slot05, NiFile::Slot06, NiFile::Slot07, NiFile::Slot08, unk08, unk20, unk40, unk48, unk168, unk174: GUESS(low)
#pragma once

#include <cstdint>

struct iobuf;

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();

    // 08
    std::uint64_t unk08[0x3];
};

class NiFile : public NiBinaryStream
{
public:
    virtual void Slot06();
    virtual void Slot07();
    // Called with two zero arguments when no handle is open yet; the slot is the eighth.
    virtual void Slot08(std::int32_t first, std::int32_t second);

    std::uint32_t ReadBytes(void* buffer, std::uint32_t size);

    // 20
    std::uint64_t unk20[0x3];
    // 38
    iobuf* file;
    // 40
    std::uint64_t unk40;
};

class BSFile : public NiFile
{
public:
    std::uint32_t ReadBytes(void* buffer, std::uint32_t size);

    // 48
    std::uint64_t unk48[0x24];
    // 168
    std::uint64_t unk168;
    // 170
    std::uint32_t trueFilePos;
    // 174
    std::uint32_t unk174[0x3];
};
static_assert(0x180 == sizeof(BSFile), "file object is 0x180 bytes in the PDB layout");

