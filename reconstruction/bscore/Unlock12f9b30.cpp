// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x17b590 (bscore/Unlock17b590): source copied, names replaced by placeholders.
// Unlock12f9b30: GUESS(low) STANDIN; original owner is unknown
// 0x12f9b30 Unlock12f9b30::~Unlock12f9b30
#include "Unlock12f9b30.h"

// guess: same compiled code as matched 0x17b590 apart from relocated fields; its role here is not established.
Unlock12f9b30::~Unlock12f9b30()
{
    if (pointer)
        ReleaseReference(pointer);
}
