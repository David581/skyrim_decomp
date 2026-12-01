// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd36c40 GFxASCharacter::RemoveFromPrePassList
// CI hash: 0xd36c40 ?RemoveFromPrePassList@GFxASCharacter@@QEAAXPEAVGFxMovieRoot@@@Z
// Adapted bodies: none
#include "GFxASCharacter_d36c40.h"

// Removes this character from the movie root's pre-pass list if bit 21 of flags is set, then clears bit 21.
void GFxASCharacter::RemoveFromPrePassList(GFxMovieRoot* a_movieRoot)
{
	if (HasFlagBit(21)) {
		a_movieRoot->RemovePrePassCharacter(this);
		flags &= ~0x00200000u;
	}
}
