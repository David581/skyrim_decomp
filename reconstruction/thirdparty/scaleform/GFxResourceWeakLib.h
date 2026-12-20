// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResourceWeakLib::resourceLock, GFxResourceWeakLib::resources, ResourceSlot::CancelResolve: CRASHLOGGER_PDB(59818@2026.10.24)
// ResourceSlot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResourceSlot::lib, ResourceSlot::state, ResourceSlot::key, ResourceSlot::errorMessage, ResourceSlot::resolveComplete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, SectionLock, ResourceKey, ErrorString, ResolveEvent, ResourceTable: STANDIN GUESS(low)
// EnterCriticalSection, LeaveCriticalSection, SectionLock::held, ErrorString::Assign, ResolveEvent::Signal, ResourceTable::Remove, unk00, unk1C: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct CriticalSection {
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

// Holds a critical section for the lifetime of the object.
struct SectionLock {
    explicit SectionLock(CriticalSection* section) : held(section) { EnterCriticalSection(held); }
    ~SectionLock() { LeaveCriticalSection(held); }
    CriticalSection* held;
};

struct ResourceKey {
    std::uint8_t unk00[0x10];
};

struct ErrorString {
    // Replaces the text (external).
    void Assign(const char* text);  // compared: 0xcfd440
    std::uint8_t unk00[0x8];
};

struct ResolveEvent {
    // Signals the event (external).
    void Signal();  // compared: 0xd76740
    std::uint8_t unk00[0x8];
};

struct ResourceTable {
    // Removes the entry with this key (external).
    void Remove(ResourceKey* key);  // compared: 0xd064a0
    std::uint8_t unk00[0x8];
};

struct GFxResourceWeakLib {
    std::uint8_t    unk00[0x18];
    CriticalSection resourceLock;
    ResourceTable   resources;
};
static_assert(offsetof(GFxResourceWeakLib, resourceLock) == 0x18, "resourceLock sits at 0x18");
static_assert(offsetof(GFxResourceWeakLib, resources) == 0x40, "resources sit at 0x40");

class ResourceSlot {
public:
    // Marks the resolve failed, records the message, drops the key from the library and signals completion.
    void CancelResolve(const char* message);  // compared: 0xd079d0

    std::uint8_t        unk00[0x10];
    GFxResourceWeakLib* lib;
    std::uint32_t       state;
    std::uint8_t        unk1C[0xC];
    ResourceKey         key;
    ErrorString         errorMessage;
    ResolveEvent        resolveComplete;
};
static_assert(offsetof(ResourceSlot, lib) == 0x10, "lib sits at 0x10");
static_assert(offsetof(ResourceSlot, state) == 0x18, "state sits at 0x18");
static_assert(offsetof(ResourceSlot, key) == 0x28, "key sits at 0x28");
static_assert(offsetof(ResourceSlot, errorMessage) == 0x38, "errorMessage sits at 0x38");
static_assert(offsetof(ResourceSlot, resolveComplete) == 0x40, "resolveComplete sits at 0x40");
