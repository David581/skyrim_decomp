// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa252e0 PlayBink
// Adapted bodies: none
#include "FreeFunction_a252e0.h"

// Plays a Bink video while holding the movie lock.
void PlayBink(VMState*, std::uint32_t, StaticFunctionTag*, BinkName* name, bool a, bool b, bool c, bool d)
{
    g_movieLock->Acquire();
    PlayVideo(g_videoPlayer, name->data, a, false, false, false, d, false, b, c);
    g_movieLock->Release();
}
