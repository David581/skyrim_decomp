// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; sibling names).
// Code origin: original, from the pinned image listing.
// 0xfb9e00 NiPSysSphereEmitter::NiPSysSphereEmitter
// CI hash: 0xfb9e00 ??0NiPSysSphereEmitter@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysSphereEmitter_fb9e00.h"

// Builds the sphere emitter on its volume emitter base with a zero radius.
NiPSysSphereEmitter::NiPSysSphereEmitter() : NiPSysVolumeEmitter()
{
    m_fEmitterRadius = 0.0f;
}
