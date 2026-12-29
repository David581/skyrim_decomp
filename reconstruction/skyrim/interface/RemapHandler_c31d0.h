// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing. Changed after the first version: the value member has a class of its own with a constant constructor, because the shared GFxValue got other constructors and the unit no longer compiled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalInputMapping::RemapHandler, InputEvent: EXE_RTTI
// BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEventSink, InputEventSource, GFxValue_c31d0, objectInterface, type, unk0C, object, unk08, unk10, movieValue, g_remapHandler20bc728: GUESS(low) STANDIN; the shared IMessageBoxCallback_5b7b80.h declares the same class without a usable constructor
// The global stands at 0x20bc728; 0x9a8620 registers it as an input sink.
#pragma once

#include <cstdint>

enum class BSEventNotifyControl : std::uint32_t;
class InputEvent;
class InputEventSource;

// Declared again because the constructors of the shared GFxValue cannot run at compile time.
class GFxValue_c31d0
{
public:
    // Starts as the undefined value.
    constexpr GFxValue_c31d0() : objectInterface(nullptr), type(0), unk0C(0), object(nullptr) {}
    ~GFxValue_c31d0();  // releases a held script object; declared only

    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    std::uint32_t unk0C;            // 0C
    void*         object;           // 10
};
static_assert(sizeof(GFxValue_c31d0) == 0x18, "GFxValue_c31d0 size");

// Receives the input events of a frame.
class InputEventSink
{
public:
    virtual ~InputEventSink() {}                                                                            // 00
    virtual BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, InputEventSource* a_source) = 0;  // 01
};

namespace JournalInputMapping
{
    // Waits for the key the player wants to use in place of the old one.
    class RemapHandler : public InputEventSink
    {
    public:
        constexpr RemapHandler() : unk08(0), unk10(0), movieValue() {}
        BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, InputEventSource* a_source) override;

        std::uint64_t  unk08;       // 08
        std::uint64_t  unk10;       // 10
        GFxValue_c31d0 movieValue;  // 18
    };
    static_assert(sizeof(RemapHandler) == 0x30, "RemapHandler size");

    extern RemapHandler g_remapHandler20bc728;
}
