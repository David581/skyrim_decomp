// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function676710, Interface676710, Inner676710, Middle676710, Outer676710, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, iface, unk00, unk40, unk1C0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Interface676710 {
public:
    virtual void          Slot00();
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual std::uint32_t Slot04();
    virtual void*         Slot05();
};

struct Inner676710 {
    std::uint8_t    unk00[0x20];
    Interface676710 iface;
};

struct Middle676710 {
    std::uint8_t unk00[0x1C0];
    Inner676710* unk1C0;
};

struct Outer676710 {
    std::uint8_t  unk00[0x40];
    Middle676710* unk40;
};

static_assert(offsetof(Inner676710, iface) == 0x20, "iface sits at 0x20");
static_assert(offsetof(Middle676710, unk1C0) == 0x1C0, "unk1C0 sits at 0x1C0");
static_assert(offsetof(Outer676710, unk40) == 0x40, "unk40 sits at 0x40");

// Returns the value from slot 5 when the nested interface is present and slot 4 is non-zero.
void* Function676710(Outer676710* outer);  // compared: 0x676710
