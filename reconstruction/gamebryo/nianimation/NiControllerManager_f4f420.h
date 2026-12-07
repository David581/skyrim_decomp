// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiTimeController: EXE_RTTI
// NiControllerManager, NiTimeController, NiStream, NiObject, NiControllerSequence, LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager::LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddSequence, SequenceArray, SetSize, ReadLinkCount, ResolveLinkID, BSFixedString, g_fixedString331d820, sequences, timeControllerBytes, unk00: GUESS(low)
// LinkObject is virtual slot 19 in the real hierarchy; this unit declares no vtable, so it is a plain member here.
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
};

class NiControllerSequence : public NiObject
{
};

struct BSFixedString
{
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
    void LinkObject(NiStream& a_stream);

    std::uint8_t timeControllerBytes[0x48];
};

class NiControllerManager : public NiTimeController
{
public:
    void LinkObject(NiStream& a_stream);
    bool AddSequence(NiControllerSequence* a_sequence, const BSFixedString& a_name, bool a_storeAnimations);

    SequenceArray sequences;  // 48
};
static_assert(offsetof(NiControllerManager, sequences) == 0x48, "sequences offset");
