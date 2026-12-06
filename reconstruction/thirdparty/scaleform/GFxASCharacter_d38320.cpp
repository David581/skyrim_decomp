// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd38320 GFxASCharacter::Functiond38320
// Adapted bodies: none
#include "GFxASCharacter_d38320.h"

void GFxASCharacter::Functiond38320(SharedBlock** source)
{
    Functiond38130(source);
    HolderBlock* holder = holderD0;
    if (!holder) {
        holder = Functiond31c90();
    }
    if (holder) {
        SharedBlock* incoming = *source;
        incoming->refCount++;
        SharedBlock* old = holder->shared;
        if (--old->refCount == 0) {
            FreeSharedd0a7e0(old);
        }
        holder->shared = incoming;
    }
}
