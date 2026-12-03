// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiPSysFieldModifier::SaveBinary_140D27840, NiStream, NiStream::oStr, NiBinaryStream, _absoluteCurrentPos, _pad0C, _readFn, _writeFn: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysTurbulenceFieldModifier::SaveBinary, frequency, pad00, NiStream::pad000, NiBinaryStream::pad00, WriteFn: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream;

// Writes a_count components of the given sizes; returns the bytes written.
using WriteFn = std::uint32_t (*)(NiBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_bytes,
    std::uint32_t* a_componentSizes, std::uint32_t a_count);

class NiBinaryStream
{
public:
    void*         pad00;                // 00, vftable
    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;               // 0C
    void*         _readFn;              // 10
    WriteFn       _writeFn;             // 18
};

class NiStream
{
public:
    std::uint8_t    pad000[0x2A0];  // 000
    NiBinaryStream* oStr;           // 2A0
};

class NiPSysFieldModifier
{
public:
    void SaveBinary_140D27840(NiStream& a_stream);

    std::uint8_t pad00[0x50];  // 00
};

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xfbb1c0

    float frequency;  // 50
};
