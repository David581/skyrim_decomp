// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream, NiBinaryStream, NiFile: EXE_RTTI
// NiStream::Save3, NiFile::OpenMode, kWriteOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStream (slot 6 override of the save-to-path entry): CRASHLOGGER_PDB(59818@2026.10.24)
// OpenStreamFile: GUESS(low)
// NiStream::SaveChecked: STANDIN GUESS(low)
// kReadOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <memory>

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();
};

class NiFile : public NiBinaryStream
{
public:
    enum class OpenMode : std::uint32_t
    {
        kReadOnly = 0,
        kWriteOnly = 1,
    };
};

// Opens a buffered file on disk for the given mode; null when it cannot be opened.
NiFile* OpenStreamFile(const char* filePath, NiFile::OpenMode mode, std::uint32_t bufferBytes);

class NiStream
{
public:
    virtual ~NiStream();
    // Stand-in view of the save entry the shared NiStream.h declares returning nothing; this caller tests a flag.
    bool SaveChecked(NiBinaryStream* stream);
    virtual bool Save3(const char* filePath);
};

class BSStream : public NiStream
{
public:
    // Writes the stream's objects to the file at filePath; false when the file cannot be opened or written.
    bool Save3(const char* filePath) override;
};
