// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf9f740 NiPSysCylinderEmitter::NiPSysCylinderEmitter
// CI hash: 0xf9f740 ??0NiPSysCylinderEmitter@@QEAA@XZ
// Adapted bodies: none
#include <cstring>

#include "NiPSysCylinderEmitter_f9f740.h"

// Constructor: runs the volume emitter base constructor, then clears the eight-byte field at offset 0x78 with memset.
NiPSysCylinderEmitter::NiPSysCylinderEmitter() : NiPSysVolumeEmitter()
{
    std::memset(&unk78, 0, sizeof(unk78));
}
