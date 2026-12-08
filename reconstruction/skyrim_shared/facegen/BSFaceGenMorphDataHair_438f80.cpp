// Source exposure: mixed (the pinned image listing; through BSFaceGenMorphDataHair_438f80.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x438f80 BSFaceGenMorphDataHair::dtor
// CI hash: 0x438f80 ??_GBSFaceGenMorphDataHair@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFaceGenMorphDataHair_438f80.h"

#include <intrin.h>

long BSFaceGenMorphDataHair::s_instanceCount = 0;

// Scalar deleting destructor: runs the destructor body, which decrements the shared instance
// counter, and frees the object when the delete flag is set. The owner class follows the
// CrashLogger name (BSFaceGenMorphDataHair).
BSFaceGenMorphDataHair::~BSFaceGenMorphDataHair()
{
    _InterlockedDecrement(&s_instanceCount);  // the counter is shared between threads
}
