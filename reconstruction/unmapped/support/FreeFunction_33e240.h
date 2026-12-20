// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetInSharedCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor33e240, Sink33e240: STANDIN GUESS(low)
// Function67ea40, Function69dc40, Function1e8460, g_sink31dfb70, k_fmt1839790, k_fmt18397c0, Function33e240_tls_0x600, unk00, formType: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor33e240 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Actor33e240, formType) == 0x1A, "formType sits at 0x1A");

struct Sink33e240 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

// Unnamed accessor returning the crime faction of the other reference.
void* Function67ea40(void* other);  // 0x67ea40
// Unnamed query whether the actor shares the given crime faction.
bool Function69dc40(Actor33e240* actor, void* faction);  // 0x69dc40
// Unnamed accessor returning a display name.
const char* Function1e8460(void* object);  // 0x1e8460
extern Sink33e240* g_sink31dfb70;  // 0x31dfb70
extern const char k_fmt1839790[];
extern const char k_fmt18397c0[];
__declspec(thread) extern bool Function33e240_tls_0x600;

// Reports whether the actor shares a crime faction with the other reference.
bool GetInSharedCrimeFaction(Actor33e240* ref, void* other, void* param2, double* result);  // compared: 0x33e240
