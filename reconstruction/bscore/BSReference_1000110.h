// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReference, NiObject, NiRefObject: EXE_RTTI
// BSReference::LoadBinary, BSStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::LoadBinary, BSStream::ReadLinkId, BSStream::ResolveLink, BSStream::Slot0A, BSStream::Unk_*, BSReference::linkId, NiRefObject::refCount, unk*: GUESS(low)
// BSStream::Unk_01 to Unk_09: GUESS(low); names not taken from a source
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSStream;

class NiObject : public NiRefObject
{
public:
    void LoadBinary(BSStream* a_stream);
};

class BSStream
{
public:
    virtual ~BSStream();
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04();
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08();
    virtual void Unk_09();
    virtual void Slot0A(NiObject* a_object);  // 0A

    void      ReadLinkId(std::uint64_t* a_linkId);
    NiObject* ResolveLink(std::uint64_t a_linkId);
};

class BSReference : public NiObject
{
public:
    void LoadBinary(BSStream* a_stream);

    // 10
    std::uint64_t linkId;
};
