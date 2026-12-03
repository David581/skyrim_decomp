// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x17bca0 (bscore/Unlock17bca0): source copied, names replaced by placeholders.
// Unlock5dd9a0: GUESS(low) STANDIN; original owner is unknown
// 0x5dd9a0 Unlock5dd9a0::~Unlock5dd9a0
// CI hash: 0x5dd9a0 ??1Unlock5dd9a0@@QEAA@XZ
#include "Unlock5dd9a0.h"

// guess: same compiled code as matched 0x17bca0 apart from relocated fields; its role here is not established.
Unlock5dd9a0::~Unlock5dd9a0()
{
    if (pointer)
        pointer->Release();
}
