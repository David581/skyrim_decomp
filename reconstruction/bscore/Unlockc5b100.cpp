// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0xc5a8f0 (bscore/Unlockc5a8f0): source copied, names replaced by placeholders.
// Unlockc5b100: GUESS(low) STANDIN; original owner is unknown
// 0xc5b100 Unlockc5b100::Unlockc5b100
// CI hash: 0xc5b100 ??0Unlockc5b100@@QEAA@PEAURefc5b100@@@Z
#include "Unlockc5b100.h"

// guess: same compiled code as matched 0xc5a8f0 apart from relocated fields; its role here is not established.
Unlockc5b100::Unlockc5b100(Refc5b100* value) : pointer(value)
{
    if (value) { ++value->references; ++value->owners; }
}
