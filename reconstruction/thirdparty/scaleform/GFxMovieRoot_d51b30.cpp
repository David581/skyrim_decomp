// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd51b30 GFxMovieRoot::Functiond51b30
// Adapted bodies: none
#include "GFxMovieRoot_d51b30.h"

// Copies the byte at offset 08 into offset 00, then clears offsets 01 through 08.
void GFxMovieRoot::Functiond51b30()
{
    unk00 = unk08;
    unk01 = 0;
    unk02 = 0;
    unk03 = 0;
    unk04 = 0;
    unk05 = 0;
    unk06 = 0;
    unk07 = 0;
    unk08 = 0;
}
