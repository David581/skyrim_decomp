// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataObjectNative::sub_140B89600: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataObjectNative: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataObjectPair, object, value: GUESS(low)
// Slot01 to Slot07, Slot08, a_index: GUESS(low); unknown vtable slots named by index
#pragma once

#include <cstdint>

class hkDataObjectNative;

// Pair returned by sub_140B89600: the object and the value from its slot 8.
struct hkDataObjectPair
{
    hkDataObjectNative* object;  // 00
    std::uint64_t       value;   // 08
};
static_assert(sizeof(hkDataObjectPair) == 0x10, "hkDataObjectPair size");

class hkDataObjectNative
{
public:
    virtual ~hkDataObjectNative();                          // 00
    virtual void          Slot01();                         // 08
    virtual void          Slot02();                         // 10
    virtual void          Slot03();                         // 18
    virtual void          Slot04();                         // 20
    virtual void          Slot05();                         // 28
    virtual void          Slot06();                         // 30
    virtual void          Slot07();                         // 38
    virtual std::uint64_t Slot08(std::int32_t a_index);     // 40

    hkDataObjectPair sub_140B89600(std::int32_t a_index);
};
