// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsWeaponOut: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor33f1a0, Sink33f1a0: STANDIN GUESS(low)
// Function6ca140, g_sink31dfb70, k_fmt1839938, Function33f1a0_tls_0x600, unk00, formType, unk1B, unkCC, unkD0, unk1C8, unk1D0: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor33f1a0 {
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType;
    std::uint8_t  unk1B[0xB1];
    std::uint32_t unkCC;
    std::uint8_t  unkD0[0xF8];
    void*         unk1C8;
    void*         unk1D0;
};
static_assert(offsetof(Actor33f1a0, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor33f1a0, unkCC) == 0xCC, "unkCC sits at 0xCC");
static_assert(offsetof(Actor33f1a0, unk1C8) == 0x1C8, "unk1C8 sits at 0x1C8");
static_assert(offsetof(Actor33f1a0, unk1D0) == 0x1D0, "unk1D0 sits at 0x1D0");

struct Sink33f1a0 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

// Unnamed accessor returning the item held in the selected hand.
void* Function6ca140(Actor33f1a0* actor, bool left);  // 0x6ca140
extern Sink33f1a0* g_sink31dfb70;  // 0x31dfb70
extern const char k_fmt1839938[];
__declspec(thread) extern bool Function33f1a0_tls_0x600;

// Reports whether the actor has a weapon drawn.
bool IsWeaponOut(Actor33f1a0* ref, void* param1, void* param2, double* result);  // compared: 0x33f1a0
