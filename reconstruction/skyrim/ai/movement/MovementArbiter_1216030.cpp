// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1216030 MovementArbiter::Function1216030
// Adapted bodies: none
#include "MovementArbiter_1216030.h"

// Returns true when the word at the start of the object that a_arbiter's slot 2 yields
// equals the word at the start of *a_other. A null a_arbiter returns false.
// Static: the body uses no member of MovementArbiter; the file's class is kept because
// the owner cannot be told from the listing alone.
bool MovementArbiter::Function1216030(MovementArbiter* a_arbiter, const std::uint64_t* a_other)
{
    if (a_arbiter) {
        const std::uint64_t* first = a_arbiter->Unk10();
        if (*first == *a_other) {
            return true;
        }
    }
    return false;
}
