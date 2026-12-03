// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x17bca0 (bscore/Unlock17bca0): source copied, names replaced by placeholders.
// Unlock660850: GUESS(low) STANDIN; original owner is unknown
// 0x660850 Unlock660850::~Unlock660850
// CI hash: 0x660850 ??1Unlock660850@@QEAA@XZ
#include "Unlock660850.h"

// guess: same compiled code as matched 0x17bca0 apart from relocated fields; its role here is not established.
Unlock660850::~Unlock660850()
{
    if (pointer)
        pointer->Release();
}
