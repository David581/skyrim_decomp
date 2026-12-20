// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// HeapRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::HeapPT::HeapRoot
// HeapPolyStandIn: STANDIN GUESS(low)
// HeapSubStandIn: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

class HeapPolyStandIn {
public:
    virtual ~HeapPolyStandIn() {}
};

class HeapSubStandIn {
public:
    ~HeapSubStandIn();
    std::uint8_t unk00[0x1];
};

class HeapRoot {
public:
    ~HeapRoot();

    HeapPolyStandIn base00;
    HeapPolyStandIn base08;
    std::uint8_t unk10[0x878];
    HeapSubStandIn sub888;
};
static_assert(offsetof(HeapRoot, base08) == 0x8, "base08 sits at 0x8");
static_assert(offsetof(HeapRoot, sub888) == 0x888, "sub888 sits at 0x888");
