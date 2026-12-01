// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd37130 GFxASCharacter::Functiond37130
// Adapted bodies: none
#include "GFxASCharacter_d37130.h"

// Stores a_flag in this object's flag byte, then sets bit 0x400 in the flags word
// of the movie root that the object's virtual slot 21 returns.
void GFxASCharacter::Functiond37130(bool a_flag)
{
    flag_f0 = a_flag;
    GFxMovieRoot* root = GetMovieRoot();
    root->flags25e0 |= 0x400;
}
