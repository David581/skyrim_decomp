// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BufferedFile::LoadBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// FileInterface, BufferedFile: STANDIN GUESS(low)
// Slot00 through Slot10: GUESS(low)
// unk00, file10, buffer18, state20, unk24, count28, total30: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class FileInterface {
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
    virtual std::int32_t Slot10(void* a_buffer, std::int32_t a_size);
};

class BufferedFile {
public:
    void LoadBuffer();  // compared: 0xe15e10

    std::uint8_t unk00[0x10];
    FileInterface* file10;
    void* buffer18;
    std::int32_t state20;
    std::int32_t unk24;
    std::uint32_t count28;
    std::uint64_t total30;
};
