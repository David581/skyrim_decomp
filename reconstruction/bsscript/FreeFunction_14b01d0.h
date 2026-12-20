// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Release: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::Internal::VirtualMachine::Release
// VirtualMachine14b01d0, ObjectBindPolicy14b01d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// VirtualMachine14b01d0::objectBindPolicy, VirtualMachine14b01d0::initialized: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadInterface14b01d0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, saveLoadInterface, unk00, unk08, unk10, unk20, unkA0, unkD0, unkD8: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class SaveLoadInterface14b01d0 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
};

struct ObjectBindPolicy14b01d0 {
    std::uint8_t unk00[0x8];
    void*        unk08;
    void*        unk10;
};

struct VirtualMachine14b01d0 {
    std::uint8_t             unk00[0x18];
    SaveLoadInterface14b01d0 saveLoadInterface;
    std::uint8_t             unk20[0x78];
    ObjectBindPolicy14b01d0* objectBindPolicy;
    std::uint8_t             unkA0[0x30];
    void*                    unkD0;
    std::uint8_t             unkD8[0x81A5];
    bool                     initialized;
};

static_assert(offsetof(VirtualMachine14b01d0, saveLoadInterface) == 0x18, "saveLoadInterface sits at 0x18");
static_assert(offsetof(VirtualMachine14b01d0, objectBindPolicy) == 0x98, "objectBindPolicy sits at 0x98");
static_assert(offsetof(VirtualMachine14b01d0, unkD0) == 0xD0, "unkD0 sits at 0xD0");
static_assert(offsetof(VirtualMachine14b01d0, initialized) == 0x827D, "initialized sits at 0x827D");

// Releases initialized virtual machine state and clears bound policy pointers.
void Release(VirtualMachine14b01d0* vm);  // compared: 0x14b01d0
