// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// NiTMapBase2dd2a0: STANDIN EXE_RTTI; the function stands in slot 3 of the table of NiTMapBase for a NiAVObject pointer and a QUEUED_ATTACH
// assign_value: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00 to Slot02, MapEntry_2dd2a0, Value2dd2a0, next, key, value, CountedObject2dd2a0, first, second, third, flag, a_entry, a_key, a_value: GUESS(low)
#pragma once

#include <cstdint>

class CountedObject2dd2a0;

// The value of an entry: three counted pointers and a flag. The functions it calls were compared as Obj2dc530 and Obj2dc4a0, each in a unit of its own.
class Value2dd2a0
{
public:
    Value2dd2a0(const Value2dd2a0& a_other);
    ~Value2dd2a0();                                      // callee at 0x2dc4a0
    Value2dd2a0& operator=(const Value2dd2a0& a_other);  // callee at 0x2dc530

    CountedObject2dd2a0* first;   // 00
    CountedObject2dd2a0* second;  // 08
    CountedObject2dd2a0* third;   // 10
    std::uint8_t         flag;    // 18
};

// guess: one entry of a map, with its key and its value.
struct MapEntry_2dd2a0
{
    MapEntry_2dd2a0* next;   // 00
    const void*  key;    // 08
    Value2dd2a0  value;  // 10
};

// The map that the entries belong to. Partial view.
class NiTMapBase2dd2a0
{
public:
    virtual void Slot00();                                                                        // 00
    virtual void Slot01();                                                                        // 01
    virtual void Slot02();                                                                        // 02
    virtual void assign_value(MapEntry_2dd2a0* a_entry, const void* a_key, Value2dd2a0 a_value);  // 03, compared: 0x2dd2a0
};
