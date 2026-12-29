// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names; CrashLogger PDB names; the pinned image listing; community declarations in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// BSTEventSink, BSResource::ArchiveRegisteredEvent, ArchiveRegistrationListener: EXE_RTTI; the listener sits in an unnamed namespace in the image, and is declared outside one here because its other functions are elsewhere
// BSResource, BSTEventSink::ProcessEvent: SYMBOLS(tesv-2013-map)
// BSResource::RegisterArchiveRegisteredEventSink, BSResource::UnregisterArchiveRegisteredEventSink: SYMBOLS(tesv-2013-map); which function each one is, is a guess from what it does with the sink
// PrepareStreamForBSAFile: CRASHLOGGER_PDB(59818@2026.10.24)
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The type of a_name is a guess as well; BSFixedString itself is declared and labelled in the included header.
// Function1c3330, a_unused, a_name, a_location, a_archive, a_source, listener: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"

template <class Event>
class BSTEventSource;

// Receives events of one type.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                      // 00
    virtual std::int32_t ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

namespace BSResource
{
    struct ArchiveRegisteredEvent;

    void RegisterArchiveRegisteredEventSink(BSTEventSink<ArchiveRegisteredEvent>* a_sink);    // callee at 0xecf240
    void UnregisterArchiveRegisteredEventSink(BSTEventSink<ArchiveRegisteredEvent>* a_sink);  // callee at 0xecf260
}

// Told of each archive that is registered while it listens.
class ArchiveRegistrationListener : public BSTEventSink<BSResource::ArchiveRegisteredEvent>
{
public:
    std::int32_t ProcessEvent(const BSResource::ArchiveRegisteredEvent*         a_event,
                              BSTEventSource<BSResource::ArchiveRegisteredEvent>* a_source) override;  // 01, at 0x1c8450
};
static_assert(sizeof(ArchiveRegistrationListener) == 0x8, "the size its deleting destructor passes to the delete");

// Opens the archive of a name; the last two arguments are optional.
void PrepareStreamForBSAFile(const char* a_name, void* a_location, void* a_archive);  // callee at 0xecf2e0

void Function1c3330(void* a_unused, const BSFixedString& a_name);  // compared: 0x1c3330
