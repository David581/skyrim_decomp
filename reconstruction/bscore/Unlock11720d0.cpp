// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x17b590 (bscore/Unlock17b590): source copied, names replaced by placeholders.
// Unlock11720d0: GUESS(low) STANDIN; original owner is unknown
// 0x11720d0 Unlock11720d0::~Unlock11720d0
#include "Unlock11720d0.h"

// guess: same compiled code as matched 0x17b590 apart from relocated fields; its role here is not established.
Unlock11720d0::~Unlock11720d0()
{
    if (pointer)
        ReleaseReference(pointer);
}
