// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xff1830 BSBound::Functionff1830
// Adapted bodies: none
#include "BSBound_ff1830.h"

// Forwards a_arg to a call on this, then to the two embedded sub-objects.
// The last forward is a tail call.
void BSBound::Functionff1830(std::uintptr_t a_arg)
{
    Functionef9920(a_arg);
    unk18.Functionedc070(a_arg);
    return unk24.Functionedc070(a_arg);
}
