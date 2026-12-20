// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x8bb240 Function8bb240
// Adapted bodies: none
#include "FreeFunction_8bb240.h"

// Fires the expiry callback on the thread-local context when elapsed time exceeds unk0C.
void Function8bb240(const Timer8bb240* timer)
{
    if ((g_time8bb240 - timer->unk08) > timer->unk0C) {
        OnExpire8bb240(g_tlsCtx8bb240);
    }
}
