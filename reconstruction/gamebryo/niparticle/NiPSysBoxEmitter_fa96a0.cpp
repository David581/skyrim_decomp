// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfa96a0 NiPSysBoxEmitter::NiPSysBoxEmitter
// CI hash: 0xfa96a0 ??0NiPSysBoxEmitter@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysBoxEmitter_fa96a0.h"

// Default-constructs NiPSysBoxEmitter and zeroes its box dimensions.
NiPSysBoxEmitter::NiPSysBoxEmitter() :
    NiPSysVolumeEmitter(),
    width(0.0f),
    height(0.0f),
    depth(0.0f)
{
}
