// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// NiControllerSequence, NiStream, NiBinaryStream, NiObject: EXE_RTTI
// NiControllerSequence::InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx, NiStream::SaveLinkID, NiStream::oStr, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::InterpArrayItem::SaveBinary, field19, unk1A, streamSlot01, streamSlot02, streamSlot03, streamSlot04, streamSlot05, streamSlot06, streamSlot07, streamSlot08, streamSlot09, streamSlot0A, streamSlot0B, unk10: GUESS(low)
// NiBinaryStream::WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unknown08: GUESS(low)
#pragma once

#include <cstdint>

class NiObject;

class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    // 08
    std::uint32_t _absoluteCurrentPos;
    // 0C
    std::uint32_t unk0C;
    // 10
    void* unk10;
    // 18
    WriteFn* _writeFn;
};

class NiStream
{
public:
    virtual ~NiStream();               // 00
    virtual void streamSlot01();       // 01
    virtual void streamSlot02();       // 02
    virtual void streamSlot03();       // 03
    virtual void streamSlot04();       // 04
    virtual void streamSlot05();       // 05
    virtual void streamSlot06();       // 06
    virtual void streamSlot07();       // 07
    virtual void streamSlot08();       // 08
    virtual void streamSlot09();       // 09
    virtual void streamSlot0A();       // 0A
    virtual void streamSlot0B();       // 0B
    virtual void SaveLinkID(const NiObject* a_object);  // 0C

    // 08
    std::uint8_t unknown08[0x298];
    // 2A0
    NiBinaryStream* oStr;
};

class NiControllerSequence
{
public:
    struct InterpArrayItem
    {
        void SaveBinary(NiStream& a_stream);

        // 00
        NiObject* interpolator;
        // 08
        NiObject* interpCtlr;
        // 10
        void* blendInterp;
        // 18
        std::uint8_t blendIdx;
        // 19
        std::uint8_t field19;
        // 1A
        std::uint8_t unk1A[0x6];
    };
    static_assert(0x20 == sizeof(InterpArrayItem), "interp array item size");
};
