// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetLength: CRASHLOGGER_PDB(59818@2026.10.24); free-function spelling of BufferedFile::GetLength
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
    virtual std::int32_t Slot04Length();
    virtual void Slot05();
    virtual std::int32_t Slot06Length();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual std::int32_t Slot10(void* a_buffer, std::int32_t a_size);
};

class BufferedFile {
public:
    std::uint8_t unk00[0x10];
    FileInterface* file10;
    void* buffer18;
    std::int32_t state20;
    std::int32_t unk24;
    std::int32_t count28;
    std::uint64_t total30;
};

std::int32_t GetLength(BufferedFile* a_file);  // compared: 0xe15bd0
