// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetRigidBodyMass: CRASHLOGGER_PDB(59818@2026.10.24)
// Function344ca0, Function6675a0, g_ptr3242650, a1, a2, a3, a4, a5, a6, a7, a8: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

// Unnamed callback that fills a float output for the request.
bool Function344ca0(void* a1, void* a2, void* a8, void* a3, void* a4, void* a5, void* a6, float* out);  // 0x344ca0
// Unnamed setter applying a value to the request object.
void Function6675a0(void* target, std::int32_t id, void* a3, ...);  // 0x6675a0
// Global object pointer passed to the setter.
extern void* g_ptr3242650;  // 0x3242650

// Applies the float output to the request object when the callback accepts.
bool SetRigidBodyMass(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);  // compared: 0x35eef0
