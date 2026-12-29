// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSaveDataEvent: EXE_RTTI; the save-data utilities hand the object to the event source of this event
// BSSaveDataSystemUtilityFile: EXE_RTTI
// Request, Request::unk00, Request::unk08, Request::unk10, file, request, unk20, unk22, a_request, a_unk20, a_unk22, a_file: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

// The save file the event is about.
class BSSaveDataSystemUtilityFile
{
public:
    virtual ~BSSaveDataSystemUtilityFile();
};

// Tells the listeners how a save or load request ended.
class BSSaveDataEvent
{
public:
    // What the caller asked for; its parts are not known.
    struct Request
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint64_t unk10;  // 10
    };

    BSSaveDataEvent(const Request& a_request, std::uint16_t a_unk20, std::uint16_t a_unk22, std::unique_ptr<BSSaveDataSystemUtilityFile>&& a_file);  // compared: 0x159b480

    std::unique_ptr<BSSaveDataSystemUtilityFile> file;     // 00
    Request                                      request;  // 08
    std::uint16_t                                unk20;    // 20
    std::uint16_t                                unk22;    // 22
};
static_assert(offsetof(BSSaveDataEvent, unk20) == 0x20, "BSSaveDataEvent::unk20 offset");
static_assert(sizeof(BSSaveDataEvent) == 0x28, "BSSaveDataEvent size");
