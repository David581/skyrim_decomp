// Source exposure: mixed (community headers; the pinned image listing; RTTI of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, RTTI and community declarations only
// BSResourceStreamParser, BSResourceNiBinaryStream, NiBinaryStream, BSStreamParserData: EXE_RTTI
// good, _absoluteCurrentPos, _pad0C, _readFn, _writeFn, stream, buffer, streamPos, lastError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStreamParserData::IsStreamGood, BSResourceStreamParser::IsStreamGood: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();               // 00
    virtual bool good() const = 0;           // 01

    std::uint32_t _absoluteCurrentPos;       // 08
    std::uint32_t _pad0C;                    // 0C
    void*         _readFn;                   // 10
    void*         _writeFn;                  // 18
};

class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    bool good() const override;              // 01

    void*         stream;                    // 20
    void*         buffer;                    // 28
    std::uint32_t streamPos;                 // 30
    std::uint32_t lastError;                 // 34
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "the parser data base follows the stream at 0x38");

// Second base of the parser; RTTI places it 0x38 bytes into BSResourceStreamParser.
class BSStreamParserData
{
public:
    virtual ~BSStreamParserData();
    virtual bool IsStreamGood() const = 0;
};

class BSResourceStreamParser : public BSResourceNiBinaryStream, public BSStreamParserData
{
public:
    // Reports the state of the stream half of this object to the parser half.
    bool IsStreamGood() const override;      // compared: 0x15722b0
};
