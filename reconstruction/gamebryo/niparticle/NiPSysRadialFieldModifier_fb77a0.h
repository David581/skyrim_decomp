// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRadialFieldModifier, NiPSysFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, iStr, NiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn, ReadFn, WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nigeometry.cpp:1407 (LoadStreamValue resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// LoadBinary: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// radialType, NiStream::unk000, NiPSysFieldModifier::unk00, NiBinaryStream::unk0C, LoadStreamValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};

class NiStream
{
public:
    std::uint8_t    unk000[0x298];
    NiBinaryStream* iStr;  // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr position");

// Reads one value of type T from the stream's input and advances the stream position.
template <class T>
inline void LoadStreamValue(NiStream& a_stream, T& a_value)
{
    NiBinaryStream* const in = a_stream.iStr;
    std::uint32_t         componentSize = sizeof(T);
    in->_absoluteCurrentPos += in->_readFn(in, &a_value, sizeof(T), &componentSize, 1);
}

class NiPSysFieldModifier
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk00[0x50];
};

class NiPSysRadialFieldModifier : public NiPSysFieldModifier
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xfb77a0

    std::int32_t radialType;  // 50
};
static_assert(offsetof(NiPSysRadialFieldModifier, radialType) == 0x50, "radialType position");
