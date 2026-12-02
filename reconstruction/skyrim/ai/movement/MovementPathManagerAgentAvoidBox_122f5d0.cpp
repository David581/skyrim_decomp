// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x122f5d0 MovementPathManagerAgentAvoidBox::Function122f5d0
// CI hash: 0x122f5d0 ?Function122f5d0@MovementPathManagerAgentAvoidBox@@QEAAXXZ
// Adapted bodies: none
#include "MovementPathManagerAgentAvoidBox_122f5d0.h"

// Clears the pointer at offset 0x28 when it is set; a null pointer is left alone.
void MovementPathManagerAgentAvoidBox::Function122f5d0()
{
    if (unk28 != nullptr) {
        unk28 = nullptr;
    }
}
