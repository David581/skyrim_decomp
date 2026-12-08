// Source exposure: binary-analysis
// Code origin: twin of the matched 0x17bca0 (reconstruction/bscore/Unlock17bca0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Unlock17b620: GUESS(low) STANDIN; original owner is unknown
// 0x17b620 Unlock17b620::~Unlock17b620
// CI hash: 0x17b620 ??1Unlock17b620@@QEAA@XZ
#include "Unlock17b620.h"

// Releases the held object, if there is one.
Unlock17b620::~Unlock17b620()
{
    if (pointer) {
        pointer->Release();
    }
}
