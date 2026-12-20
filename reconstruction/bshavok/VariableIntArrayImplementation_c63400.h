// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// VariableIntArrayImplementation, VariableIntArrayImplementation::setInt: CRASHLOGGER_PDB(59818@2026.10.24)
// mode, data, dirty, setInt64: GUESS(low)
#pragma once

#include <cstdint>

class VariableIntArrayImplementation
{
public:
    virtual ~VariableIntArrayImplementation();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void vslot7();
    virtual void vslot8();
    virtual void vslot9();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void setInt64(std::int32_t index, std::int64_t value);

    std::uint64_t pad08;
    std::int32_t mode;
    std::uint32_t pad14;
    std::int32_t* data;
    std::uint8_t pad20[0x20];
    bool dirty;

    void setInt(std::int32_t index, std::int32_t value);
};
