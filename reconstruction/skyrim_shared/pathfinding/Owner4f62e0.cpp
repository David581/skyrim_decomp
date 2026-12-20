// Source exposure: binary-analysis
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x4f4f00 (skyrim_shared/pathfinding/PathingRequestFlee_4f4f00): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x4f62e0 Owner4f62e0::Function4f62e0
// CI hash: 0x4f62e0 ?Function4f62e0@Owner4f62e0@@QEAAPEAV1@PEAUCopySource4f4f00@@@Z
#include "Owner4f62e0.h"

// Guess: Copy a pathing request through the source interface.
Owner4f62e0* Owner4f62e0::Function4f62e0(CopySource4f4f00* source)
{
    source->CopyTo(reinterpret_cast<PathingRequestFlee*>(this));
    return this;
}
