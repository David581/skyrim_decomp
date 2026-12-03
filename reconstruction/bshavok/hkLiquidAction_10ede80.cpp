// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10ede80 hkLiquidAction::ctor
// CI hash: 0x10ede80 ??0hkLiquidAction@@QEAA@XZ
// Adapted bodies: none
#include "hkLiquidAction_10ede80.h"

// Constructs the object: runs the base constructor first, then the derived vtable is
// installed and the 16 bytes at 0x40 are set to zero. The owner class is
// taken from the CrashLogger name, which matches this file's class.
hkLiquidAction::hkLiquidAction() : hkpUnaryAction()
{
    // Zeroes the 16 bytes with one unaligned vector store, because the field is not 16-byte aligned.
    _mm_storeu_ps(unk40, _mm_setzero_ps());
}
