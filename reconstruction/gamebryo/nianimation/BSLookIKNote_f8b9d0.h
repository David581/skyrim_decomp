// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote, BSAnimNote, NiObject, NiRefObject: EXE_RTTI
// IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk10, unk18, unk1C, a_candidate: GUESS(low)
#pragma once

#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t unk08;
};

class NiObject : public NiRefObject
{
public:
    virtual bool IsEqual(NiObject* a_candidate);
};

class BSAnimNote : public NiObject
{
public:
    bool IsEqual(NiObject* a_candidate) override;

    std::uint64_t unk10;
};

class BSLookIKNote : public BSAnimNote
{
public:
    // Equal when the base note matches and both look-at values agree.
    bool IsEqual(NiObject* a_candidate) override;  // compared: 0xf8b9d0

    // 18
    float         unk18;
    // 1C
    std::uint32_t unk1C;
};
static_assert(0x20 == sizeof(BSLookIKNote), "the note ends after the look-at values");
