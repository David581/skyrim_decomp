// Code origin: original reconstruction from binary analysis by Taylor Turner; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// BSDismemberSkinInstance, BSDismemberSkinInstance::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance, NiSkinInstance::RegisterStreamables: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base step is called out of line
// NiStream, NiStream::iStr, NiBinaryStream, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_buffer, a_bytes, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadComponents, a_count, ReadCallback: GUESS(low); no community name. The function is not a member of the skin instance: its first argument is a stream, whose input is at 0x298; it is here because it lies beside the code of the class
// NiStream::unk08, NiBinaryStream::unk0C: GUESS(low); storage the compared code does not use
#pragma once

#include <cstddef>
#include <cstdint>

// The file or memory that a stream reads from.
class NiBinaryStream
{
public:
    using ReadCallback = std::uint32_t(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadCallback* _readFn;              // 10
};
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "NiBinaryStream::_readFn offset");

class NiStream
{
public:
    virtual ~NiStream();

    std::uint8_t    unk08[0x290];  // 008
    NiBinaryStream* iStr;          // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");

// Stand-in: the base skin instance; only the registration step and its slot are declared.
class NiSkinInstance {
public:
    virtual ~NiSkinInstance();
    virtual bool RegisterStreamables(NiStream& a_stream);
};

class BSDismemberSkinInstance : public NiSkinInstance {
public:
    // The virtual slot order is not compared here; only the body below is.
    bool RegisterStreamables(NiStream& a_stream) override;  // compared: 0xef6180
};

// Reads a_count elements that are made of components of the given sizes.
void ReadComponents(NiStream& a_stream, void* a_buffer, std::uint32_t a_count, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // compared: 0xef6ca0
