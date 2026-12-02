// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcd6090 BSGameSound::Functioncd6090
// CI hash: 0xcd6090 ?Functioncd6090@BSGameSound@@QEBA_NAEBV1@@Z
// Adapted bodies: none
#include "BSGameSound_cd6090.h"

// Orders this object before a_other by the 32-bit key at offset a8 (unsigned compare).
// Owner is not established: no PDB name or vtable ties this to BSGameSound, so the
// file's class is kept and no base class is invented.
bool BSGameSound::Functioncd6090(const BSGameSound& a_other) const
{
    return unkA8 < a_other.unkA8;
}
