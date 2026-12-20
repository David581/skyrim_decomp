// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Resize: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::WStringBuffer::Resize
// Functione2e6d0Heap, Functione2e6d0Buf, g_unk143275ae0, data, length, reserved, capacity, Slot00, Slot10, Slot12: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functione2e6d0Heap {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void* Slot10(std::size_t size, std::size_t align) = 0;
    virtual void Slot11() = 0;
    virtual void Slot12(void* ptr) = 0;
};

extern Functione2e6d0Heap* g_unk143275ae0;

struct Functione2e6d0Buf {
    wchar_t* data;
    std::size_t length;
    wchar_t* reserved;
    std::size_t capacity;
};
static_assert(offsetof(Functione2e6d0Buf, length) == 0x8, "length sits at 0x8");
static_assert(offsetof(Functione2e6d0Buf, reserved) == 0x10, "reserved sits at 0x10");
static_assert(offsetof(Functione2e6d0Buf, capacity) == 0x18, "capacity sits at 0x18");

// Resizes the wide-string buffer, allocating from the global heap when growing past capacity.
bool Resize(Functione2e6d0Buf* buf, std::size_t newLength);  // compared: 0xe2e6d0
