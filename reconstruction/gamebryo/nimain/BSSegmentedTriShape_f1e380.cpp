// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; owner and name from the CrashLogger PDB.
// 0xf1e380 TelekinesisEffect::TelekinesisEffect
// CI hash: 0xf1e380 ??0TelekinesisEffect@@QEAA@XZ
// Adapted bodies: none
#include "BSSegmentedTriShape_f1e380.h"

// Owner is TelekinesisEffect, not the file's BSSegmentedTriShape: the CrashLogger name for this
// address is TelekinesisEffect::TelekinesisEffect with a matching 0x38 size, and the vtable label
// from the decompiler hint is unverified. Runs the base constructor, then clears the two
// pointer-sized fields and the 16-bit field.
TelekinesisEffect::TelekinesisEffect()
    : CtorLeaff183f0()
{
    unk140 = nullptr;
    unk138 = nullptr;
    unk148 = 0;
}
