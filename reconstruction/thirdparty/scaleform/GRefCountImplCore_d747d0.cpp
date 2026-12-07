// Source exposure: mixed (the pinned image listing; through GRefCountImplCore_d747d0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0xd747d0 GRefCountImplCore::GRefCountImplCore
// CI hash: 0xd747d0 ??0GRefCountImplCore@@QEAA@I_N@Z
// Adapted bodies: none
#include "GRefCountImplCore_d747d0.h"

// Constructs the object, initializing both base subobjects, two member objects, and two 32-bit fields.
GRefCountImplCore::GRefCountImplCore(std::uint32_t a_value, bool a_flag)
    : RefCountImplBase0(a_flag),
      unk28(true, 0),
      unk50() {
    unk20 = a_value;
    unk24 = 0;
}
