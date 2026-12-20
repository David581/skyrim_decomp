// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsUnlockedDoor: CRASHLOGGER_PDB(59818@2026.10.24)
// Function301360, g_doubleOne340140, g_fmt1839c38, unk00, unk10, unk1B, formType, baseForm, flags: GUESS(low)
// Ref340140, Base340140, Lock340140: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Base340140 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Base340140, formType) == 0x1A, "formType sits at 0x1A");

struct Lock340140 {
    std::uint8_t unk00[0x10];
    std::uint8_t flags;
};
static_assert(offsetof(Lock340140, flags) == 0x10, "flags sits at 0x10");

struct Ref340140 {
    std::uint8_t unk00[0x40];
    Base340140*  baseForm;
};
static_assert(offsetof(Ref340140, baseForm) == 0x40, "baseForm sits at 0x40");

// Unnamed accessor returning the lock data of a door reference.
Lock340140* Function301360(Ref340140* ref);  // 0x301360
// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne340140;  // 0x1b5be38
// Console format string for the condition result.
extern const char g_fmt1839c38[];  // 0x1839c38

// Writes 1.0 to result when the door reference is not locked.
bool IsUnlockedDoor(Ref340140* ref, void* param1, void* param2, double* result);  // compared: 0x340140
