// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRadialFieldModifier, NiPSysFieldModifier::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysFieldModifier, NiStream, oStr, NiBinaryStream, _absoluteCurrentPos, _pad0C, _readFn, _writeFn, ReadFn, WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysRadialFieldModifier::SaveBinary (compared as Functionfb7820 in the task), radialType, NiStream::pad000, NiPSysFieldModifier::pad00, SaveStreamValue: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;               // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};

class NiStream
{
public:
    std::uint8_t    pad000[0x2A0];
    NiBinaryStream* oStr;  // 2A0
};

template <class T>
inline void SaveStreamValue(NiStream& a_stream, const T& a_value)
{
    NiBinaryStream* const out = a_stream.oStr;
    std::uint32_t         componentSize = sizeof(T);
    out->_absoluteCurrentPos += out->_writeFn(out, &a_value, sizeof(T), &componentSize, 1);
}

class NiPSysFieldModifier
{
public:
    void SaveBinary(NiStream& a_stream);

    std::uint8_t pad00[0x50];
};

class NiPSysRadialFieldModifier : public NiPSysFieldModifier
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xfb7820

    std::int32_t radialType;  // 50
};
