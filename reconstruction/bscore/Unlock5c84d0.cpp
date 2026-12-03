// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x17bca0 (bscore/Unlock17bca0): source copied, names replaced by placeholders.
// Unlock5c84d0: GUESS(low) STANDIN; original owner is unknown
// 0x5c84d0 Unlock5c84d0::~Unlock5c84d0
// CI hash: 0x5c84d0 ??1Unlock5c84d0@@QEAA@XZ
#include "Unlock5c84d0.h"

// guess: same compiled code as matched 0x17bca0 apart from relocated fields; its role here is not established.
Unlock5c84d0::~Unlock5c84d0()
{
    if (pointer)
        pointer->Release();
}
