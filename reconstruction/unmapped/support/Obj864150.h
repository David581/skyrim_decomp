// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SpinLock864150, Table864150, Obj864150, g_sentinel864150, lock, table, sentinel, unk00, unk0C, unk10, unk14, unk20, unk28, unk38: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_sentinel864150;

struct SpinLock864150 {
    SpinLock864150();

    std::uint8_t unk00[0x8];
};

struct Table864150 {
    Table864150() : unk0C(0), unk10(0), unk14(0), sentinel(&g_sentinel864150), unk28(0) {}
    ~Table864150();

    std::uint8_t  unk00[0xC];
    std::uint32_t unk0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
    void*         sentinel;
    std::uint8_t  unk20[0x8];
    std::uint64_t unk28;
};

struct Obj864150 {
    Obj864150();  // compared: 0x864150

    Table864150    table;
    SpinLock864150 lock;
    float          unk38;
};

static_assert(offsetof(Table864150, unk0C) == 0xC, "unk0C sits at 0xC");
static_assert(offsetof(Table864150, sentinel) == 0x18, "sentinel sits at 0x18");
static_assert(offsetof(Table864150, unk28) == 0x28, "unk28 sits at 0x28");
static_assert(offsetof(Obj864150, lock) == 0x30, "lock sits at 0x30");
static_assert(offsetof(Obj864150, unk38) == 0x38, "unk38 sits at 0x38");

