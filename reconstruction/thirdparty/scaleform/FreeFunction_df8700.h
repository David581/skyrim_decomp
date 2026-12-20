// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BuildURL: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::LoadStates::BuildURL
// LoadStatesStandIn: STANDIN GUESS(low)
// LoadStatesOwnerStandIn: STANDIN GUESS(low)
// LoadStatesSinkStandIn: STANDIN GUESS(low)
// Slot00, Slot01: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

class LoadStatesSinkStandIn {
public:
    virtual void Slot00();
    virtual void* Slot01(void* a, void* b);
};

struct LoadStatesOwnerStandIn {
    std::uint8_t unk00[0x18];
    LoadStatesSinkStandIn* sink;
};
static_assert(offsetof(LoadStatesOwnerStandIn, sink) == 0x18, "sink sits at 0x18");

struct LoadStatesStandIn {
    std::uint8_t unk00[0x10];
    LoadStatesOwnerStandIn* owner;
};
static_assert(offsetof(LoadStatesStandIn, owner) == 0x10, "owner sits at 0x10");

void* BuildURL(LoadStatesStandIn* self, void* a, void* b);  // compared: 0xdf8700
