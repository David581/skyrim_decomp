// Source exposure: mixed (the executable's run-time type information; community declarations through FreeFunction_1ef160.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::EventSources_ed0130: STANDIN EXE_RTTI; the table the constructor stores names it EventSources, in an unnamed namespace
// BSTEventSource: from FreeFunction_1ef160.h, labelled there
// SingletonBaseed0130, FirstEvented0130, SecondEvented0130, ThirdEvented0130, EventSources_ed0130::source10, EventSources_ed0130::source68, EventSources_ed0130::sourceC0, g_eventSources331b538: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1ef160.h"

namespace BSResource
{
    struct FirstEvented0130;
    struct SecondEvented0130;
    struct ThirdEvented0130;

    class EventSources_ed0130;
    extern EventSources_ed0130* g_eventSources331b538;

    // Records the one object of its class while that object is made.
    template <class T>
    class SingletonBaseed0130
    {
    public:
        SingletonBaseed0130() { g_eventSources331b538 = static_cast<T*>(this); }
        ~SingletonBaseed0130();

        std::uint8_t unk00;  // 00
    };

    // The event sources of the resource system. The image keeps this class in an unnamed namespace; it has a suffix here so
    // that its constructor can be compared.
    class EventSources_ed0130 : public SingletonBaseed0130<EventSources_ed0130>
    {
    public:
        EventSources_ed0130();           // compared: 0xed0130
        virtual ~EventSources_ed0130();  // 00

        BSTEventSource<FirstEvented0130>  source10;  // 10
        BSTEventSource<SecondEvented0130> source68;  // 68
        BSTEventSource<ThirdEvented0130>  sourceC0;  // C0
    };
    static_assert(offsetof(EventSources_ed0130, source10) == 0x10, "source10 offset");
    static_assert(offsetof(EventSources_ed0130, sourceC0) == 0xC0, "sourceC0 offset");
}
