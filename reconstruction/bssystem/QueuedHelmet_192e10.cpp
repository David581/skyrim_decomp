// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x192e10 QueuedHelmet::sub_1401452D0
// CI hash: 0x192e10 ?sub_1401452D0@QueuedHelmet@@QEAAXXZ
// Adapted bodies: none
#include "QueuedHelmet_192e10.h"

// Copies the 32-bit field at offset 0x5B0 into a local and passes its address,
// with the global sink, to sub_140196D50.
void QueuedHelmet::sub_1401452D0()
{
    std::uint32_t value = unk5B0;
    sub_140196D50(g_queuedHelmetSink, &value);
}
