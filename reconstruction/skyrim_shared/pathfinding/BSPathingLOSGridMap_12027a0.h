// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// BSPathingLOSGridMap: CRASHLOGGER_PDB(59818@2026.10.24)
// GridMember10, GridMember40, Function1200410: GUESS(low) STANDIN
// unk08, member10, member40, unk18, unk20, unk28, unk30, unk38, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GridMember10 {
    ~GridMember10();
    std::uint64_t unk00;
};

struct GridMember40 {
    ~GridMember40();
    std::uint64_t unk00;
};

class BSPathingLOSGridMap {
public:
    BSPathingLOSGridMap();
    virtual ~BSPathingLOSGridMap();

    void Function1200410();

    std::uint64_t unk08;
    GridMember10 member10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    GridMember40 member40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
};

static_assert(offsetof(BSPathingLOSGridMap, member10) == 0x10, "member10 offset");
static_assert(offsetof(BSPathingLOSGridMap, member40) == 0x40, "member40 offset");
static_assert(sizeof(BSPathingLOSGridMap) == 0x88, "BSPathingLOSGridMap size");
