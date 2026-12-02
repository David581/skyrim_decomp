// Source exposure: mixed (pinned image listing; CrashLogger PDB type facts for the owner check).
// Code origin: original, from the pinned image listing.
// BGSPackageDataLocationWrapper, Function44e370, unk00, wrapped, WriteFormatted: GUESS(low)
// WrappedLocation, GetLabel, Slot00..Slot18: GUESS(low)
// kWrappedLocationFormat: GUESS(low)
#pragma once

#include <cstdint>

class WrappedLocation
{
public:
    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 08
    virtual void Slot02() = 0;  // 10
    virtual void Slot03() = 0;  // 18
    virtual void Slot04() = 0;  // 20
    virtual void Slot05() = 0;  // 28
    virtual void Slot06() = 0;  // 30
    virtual void Slot07() = 0;  // 38
    virtual void Slot08() = 0;  // 40
    virtual void Slot09() = 0;  // 48
    virtual void Slot10() = 0;  // 50
    virtual void Slot11() = 0;  // 58
    virtual void Slot12() = 0;  // 60
    virtual void Slot13() = 0;  // 68
    virtual void Slot14() = 0;  // 70
    virtual void Slot15() = 0;  // 78
    virtual void Slot16() = 0;  // 80
    virtual void Slot17() = 0;  // 88
    virtual void Slot18() = 0;  // 90
    virtual const char** GetLabel() = 0;  // 98
};

extern const char kWrappedLocationFormat[];

class BGSPackageDataLocationWrapper
{
public:
    std::uint64_t unk00;          // 00
    WrappedLocation* wrapped;     // 08

    void Function44e370(void* a_stream);

    static void WriteFormatted(void* a_stream, const char* a_format, const char* a_value);
};
