// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsInInterior: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref337fe0, TESObjectCELL: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Ref337fe0::parentCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref337fe0::Function1e8460, g_doubleOne, g_epsilon, g_fmt1837ee8, g_fmt1837f00, unk00: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct TESObjectCELL {
public:
    std::uint8_t unk00[0x40];
    std::uint8_t unk40;
};
static_assert(offsetof(TESObjectCELL, unk40) == 0x40, "unk40 sits at 0x40");

struct Ref337fe0 {
public:
    // Unnamed accessor returning the reference's display name.
    const char* Function1e8460();  // 0x1e8460
    std::uint8_t   unk00[0x60];
    TESObjectCELL* parentCell;
};
static_assert(offsetof(Ref337fe0, parentCell) == 0x60, "parentCell sits at 0x60");

// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne;  // 0x1b5be38
// Comparison threshold for console wording.
extern const double g_epsilon;  // 0x1829418
// Console format string used when the condition holds.
extern const char g_fmt1837ee8[];  // 0x1837ee8
// Console format string used when the condition does not hold.
extern const char g_fmt1837f00[];  // 0x1837f00

// Reports 1.0 when the reference sits in an interior cell.
bool IsInInterior(Ref337fe0* ref, void* param1, void* param2, double* result);  // compared: 0x337fe0
