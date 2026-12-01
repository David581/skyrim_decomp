// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd33a90 GFxASCharacter::Functiond33a90
// Adapted bodies: none
#include "GFxASCharacter_d33a90.h"

// Asks the virtual accessor for the object it owns and returns the 64-bit value stored at its offset 0x24a0.
// Functiond33a90: GUESS(low); the PDB name NiTimeController::StartAnimations and void prototype are not used because the bytes load a qword into rax after the slot 0xa8 call.
std::uint64_t GFxASCharacter::Functiond33a90()
{
    return vfnA8()->value24A0;
}
