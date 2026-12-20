// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RenderBufferManager::Destroy: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderBufferManager, BufferHolder: STANDIN GUESS(low)
// Slot00 through Slot26: GUESS(low)
// unk08, holder18, data08: GUESS(low)
// Functioncf3270: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct BufferHolder {
    std::uint8_t unk00[0x8];
    void* data08;
};

// Callee at 0xcf3270: releases a buffer block (name unknown).
void Functioncf3270(void* a_block);

class RenderBufferManager {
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
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();

    void Destroy();  // compared: 0xdd48b0

    std::uint8_t unk08[0x10];
    BufferHolder* holder18;
};
