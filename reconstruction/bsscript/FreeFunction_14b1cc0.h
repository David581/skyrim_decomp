// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CreateObject: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::Internal::VirtualMachine::CreateObject
// VirtualMachine14b1cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectBindInterface14b1cc0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, RegisterObject, bindInterface, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class ObjectBindInterface14b1cc0 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual bool Slot09(void* typeName, void* initialState, void* outObject);
};

struct VirtualMachine14b1cc0 {
    void RegisterObject(void* outObject);

    std::uint8_t               unk00[0x10];
    ObjectBindInterface14b1cc0 bindInterface;
};

static_assert(offsetof(VirtualMachine14b1cc0, bindInterface) == 0x10, "bindInterface sits at 0x10");

// Creates a script object through the bind interface and registers it on success.
bool CreateObject(VirtualMachine14b1cc0* vm, void* typeName, void* outObject);  // compared: 0x14b1cc0
