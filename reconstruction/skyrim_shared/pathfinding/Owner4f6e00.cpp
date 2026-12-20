// Source exposure: binary-analysis
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x4f4f00 (skyrim_shared/pathfinding/PathingRequestFlee_4f4f00): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x4f6e00 Owner4f6e00::Function4f6e00
// CI hash: 0x4f6e00 ?Function4f6e00@Owner4f6e00@@QEAAPEAV1@PEAUCopySource4f4f00@@@Z
#include "Owner4f6e00.h"

// Guess: Copy a pathing request through the source interface.
Owner4f6e00* Owner4f6e00::Function4f6e00(CopySource4f4f00* source)
{
    source->CopyTo(reinterpret_cast<PathingRequestFlee*>(this));
    return this;
}
