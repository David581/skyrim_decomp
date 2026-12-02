// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESObjectCELL, Function2be6d0, VirtualSlot01..VirtualSlot0A, unk08: GUESS(low)
// ExtraDataList, SetOwnerForm: CRASHLOGGER_PDB(59818@2026.10.24)
// extraList: GUESS(low)
#pragma once

#include <cstdint>

class ExtraDataList
{
public:
    void SetOwnerForm();
};

class TESObjectCELL
{
public:
    virtual ~TESObjectCELL();                              // 00
    virtual void VirtualSlot01();                          // 01
    virtual void VirtualSlot02();                          // 02
    virtual void VirtualSlot03();                          // 03
    virtual void VirtualSlot04();                          // 04
    virtual void VirtualSlot05();                          // 05
    virtual void VirtualSlot06();                          // 06
    virtual void VirtualSlot07();                          // 07
    virtual void VirtualSlot08();                          // 08
    virtual void VirtualSlot09();                          // 09
    virtual void VirtualSlot0A(std::uint32_t a_arg);       // 0A

    void Function2be6d0();

    std::uint8_t  unk08[0x40];  // 08
    ExtraDataList extraList;    // 48
};
