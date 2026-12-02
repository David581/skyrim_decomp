// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1003c80 BSPSysScaleModifier::BSPSysScaleModifier
// CI hash: 0x1003c80 ??0BSPSysScaleModifier@@QEAA@XZ
// Adapted bodies: none
#include "BSPSysScaleModifier_1003c80.h"

// Constructs the scale modifier: runs the NiPSysModifier base constructor; the 8-byte
// field at offset 0x30, added after the base layout, is zeroed by its member initializer.
BSPSysScaleModifier::BSPSysScaleModifier() : NiPSysModifier()
{
}
