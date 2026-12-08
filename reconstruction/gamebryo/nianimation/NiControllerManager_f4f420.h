// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiTimeController: EXE_RTTI
// NiControllerManager, NiTimeController, NiStream, NiObject, NiControllerSequence, LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager::LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddSequence, SequenceArray, SetSize, ReadLinkCount, ResolveLinkID, BSFixedString, g_fixedString331d820, sequences, timeControllerBytes, unk00: GUESS(low)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiObject
{
public:
    virtual ~NiObject();
    virtual void LinkObject(NiStream& a_stream);
};

class NiControllerSequence : public NiObject
{
};

class BSFixedString
{
public:
    const char* _data;
};

extern BSFixedString g_fixedString331d820;

class NiStream
{
public:
    std::uint32_t ReadLinkCount();
    NiObject*     ResolveLinkID();
};

// Pointer array stored inline in the manager; only resizing is used here.
struct SequenceArray
{
    void SetSize(std::uint32_t a_count);

    std::uint64_t unk00[3];
};

class NiTimeController : public NiObject
{
public:
    void LinkObject(NiStream& a_stream) override;

    std::uint8_t timeControllerBytes[0x40];  // 08
};

class NiControllerManager : public NiTimeController
{
public:
    void LinkObject(NiStream& a_stream) override;
    bool AddSequence(NiControllerSequence* a_sequence, const BSFixedString& a_name, bool a_storeAnimations);

    SequenceArray sequences;  // 48
};
static_assert(offsetof(NiControllerManager, sequences) == 0x48, "sequences offset");
