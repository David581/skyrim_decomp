// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x17b590 (bscore/Unlock17b590): source copied, names replaced by placeholders.
// Unlock410270: GUESS(low) STANDIN; original owner is unknown
// 0x410270 Unlock410270::~Unlock410270
#include "Unlock410270.h"

// guess: same compiled code as matched 0x17b590 apart from relocated fields; its role here is not established.
Unlock410270::~Unlock410270()
{
    if (pointer)
        ReleaseReference(pointer);
}
