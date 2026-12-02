// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd94c90 GFxEditTextCharacter::Functiond94c90
// CI hash: 0xd94c90 ?Functiond94c90@GFxEditTextCharacter@@QEAA_NPEAXH@Z
// Adapted bodies: none
#include "GFxEditTextCharacter_d94c90.h"

// Returns true if the index field at offset 0x1B0 is -1 or matches a_arg2 and CheckBase succeeds.
bool GFxEditTextCharacter::Functiond94c90(void* a_arg1, std::int32_t a_arg2)
{
	if ((unk1B0 == -1 || unk1B0 == a_arg2) && CheckBase(a_arg1, a_arg2)) {
		return true;
	}
	return false;
}
