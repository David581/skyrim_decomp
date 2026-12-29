// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HelpMessageManager_9311c0: STANDIN EXE_RTTI; the class is HelpMessageManager
// InputEvent, BSTEventSource::AddEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTEventSink, BSTEventSource, ProcessEvent, BSEventNotifyControl: from bscore/BSTEventSink.h, labelled there
// BSInputDeviceManager_9311c0, HelpMessage, id, text, duration, interval, showCount, elapsed, messages, waitingIDs, currentMessage, ShowMessage, StartMessage, HelpMessageArray, FindID, AddMessage, kNoLimit, kUnlimited, g_inputDeviceManager3204b30, a_id, a_text, a_duration, a_interval, a_showCount, a_index, a_event, a_eventSource, a_sink, unk08: STANDIN GUESS(low); the caller 0xa19ff0 passes the script arguments of Message.ShowAsHelpMessage
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTEventSink.h"

class InputEvent;

// Hands out what the player presses. Partial view; of its event source only the call used here.
class BSInputDeviceManager_9311c0
{
public:
    void AddEventSink(BSTEventSink<InputEvent*>* a_sink);  // callee at 0x644f40
};

extern BSInputDeviceManager_9311c0* g_inputDeviceManager3204b30;

// A hint for the player, and how often it is still shown.
struct HelpMessage
{
    static constexpr float         kNoLimit = 3.402823466e+38f;
    static constexpr std::uint32_t kUnlimited = 0xFFFFFFFF;

    HelpMessage(const BSFixedString& a_id, const BSFixedString& a_text, float a_duration, float a_interval, std::uint32_t a_showCount) :
        id(a_id),
        text(a_text),
        duration(a_duration > 0.0f ? a_duration : kNoLimit),
        interval(a_interval),
        showCount(a_showCount),
        elapsed(0.0f)
    {}

    BSFixedString id;         // 00
    BSFixedString text;       // 08
    float         duration;   // 10
    float         interval;   // 14
    std::uint32_t showCount;  // 18; kUnlimited for a message without a limit
    float         elapsed;    // 1C
};
static_assert(sizeof(HelpMessage) == 0x20, "HelpMessage size");

// The hints that are still shown.
class HelpMessageArray : public BSTArray<HelpMessage, BSTArrayHeapAllocator>
{
public:
    // The index of the hint with an identifier, or kNoIndex.
    std::uint32_t FindID(const BSFixedString& a_id)
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t size = QSize();
        for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
            if (QItems()[i].id.value == a_id.value) {
                found = i;
            }
        }
        return found;
    }

    // Builds a hint at the end; returns its index, or kNoIndex without memory. A count that is not positive means no limit.
    std::uint32_t AddMessage(const BSFixedString& a_id, const BSFixedString& a_text, float a_duration, float a_interval, std::int32_t a_showCount)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(HelpMessage));
        if (index != kNoIndex) {
            HelpMessage* const  item = &QItems()[index];
            const std::uint32_t showCount = a_showCount > 0 ? static_cast<std::uint32_t>(a_showCount) : HelpMessage::kUnlimited;
            new (item) HelpMessage(a_id, a_text, a_duration, a_interval, showCount);
        }
        return index;
    }
};

// Shows hints to the player. It listens to the input while it has any. The merged HelpMessageManager_935710.h does not know the elements of the arrays.
class HelpMessageManager_9311c0 : public BSTEventSink<InputEvent*>
{
public:
    ~HelpMessageManager_9311c0() override;                                                                                               // 00
    BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>* a_eventSource) override;  // 01

    // Takes a new hint and starts it. A hint that is already known is not taken again.
    void ShowMessage(const BSFixedString& a_id, const BSFixedString& a_text, float a_duration, float a_interval, std::int32_t a_showCount);  // compared: 0x9311c0

    void StartMessage(std::uint32_t a_index);  // callee at 0x931f70

    std::uint64_t                                  unk08;           // 08
    HelpMessageArray                               messages;        // 10
    BSTArray<const char*, BSTArrayHeapAllocator>   waitingIDs;      // 28; the pooled characters of the identifiers
    std::uint32_t                                  currentMessage;  // 40
};
static_assert(offsetof(HelpMessageManager_9311c0, messages) == 0x10, "HelpMessageManager_9311c0::messages offset");
static_assert(offsetof(HelpMessageManager_9311c0, waitingIDs) == 0x28, "HelpMessageManager_9311c0::waitingIDs offset");
static_assert(offsetof(HelpMessageManager_9311c0, currentMessage) == 0x40, "HelpMessageManager_9311c0::currentMessage offset");
