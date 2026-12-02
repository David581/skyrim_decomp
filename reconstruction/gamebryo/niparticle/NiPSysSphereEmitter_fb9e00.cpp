// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfb9e00 NiPSysSphereEmitter::NiPSysSphereEmitter
// CI hash: 0xfb9e00 ??0NiPSysSphereEmitter@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysSphereEmitter_fb9e00.h"

// Builds the sphere emitter on its volume emitter base, then clears the extra
// member that follows the base and installs this class's vtable. Returns this.
NiPSysSphereEmitter::NiPSysSphereEmitter() : NiPSysVolumeEmitter()
{
    unk78 = 0;
}
