// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SingletonBase8dc950, SpinLock8dc950, Table8dc950, Obj8dc950, g_singleton8dc950, g_sentinel8dc950, lock, table, sentinel, unk00, unk04, unk08, unk14, unk1C: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj8dc950;
extern Obj8dc950*   g_singleton8dc950;
extern std::uint8_t g_sentinel8dc950;

struct SingletonBase8dc950 {
    SingletonBase8dc950() { g_singleton8dc950 = reinterpret_cast<Obj8dc950*>(this); }
    ~SingletonBase8dc950();

    std::uint32_t unk00;
};

struct SpinLock8dc950 {
    SpinLock8dc950();

    std::uint8_t unk00[0x18];
};

#pragma pack(push, 4)
struct Table8dc950 {
    Table8dc950() : unk00(0), unk04(0), unk08(0), sentinel(&g_sentinel8dc950), unk1C(0) {}

    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    void*         sentinel;
    std::uint8_t  unk14[0x8];
    std::uint64_t unk1C;
};
#pragma pack(pop)

struct Obj8dc950 : SingletonBase8dc950 {
    Obj8dc950();  // compared: 0x8dc950

    SpinLock8dc950 lock;
    Table8dc950    table;
};

static_assert(offsetof(Obj8dc950, lock) == 0x4, "lock sits at 0x4");
static_assert(offsetof(Obj8dc950, table) == 0x1C, "table sits at 0x1C");
static_assert(offsetof(Table8dc950, sentinel) == 0xC, "sentinel sits at 0x28 in Obj8dc950");
static_assert(offsetof(Table8dc950, unk1C) == 0x1C, "unk1C sits at 0x38 in Obj8dc950");

