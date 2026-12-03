// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x17b590 (bscore/Unlock17b590): source copied, names replaced by placeholders.
// Unlock123720: GUESS(low) STANDIN; original owner is unknown
// 0x123720 Unlock123720::~Unlock123720
#include "Unlock123720.h"

// guess: same compiled code as matched 0x17b590 apart from relocated fields; its role here is not established.
Unlock123720::~Unlock123720()
{
    if (pointer)
        ReleaseReference(pointer);
}
