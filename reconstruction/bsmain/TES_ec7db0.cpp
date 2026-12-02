// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xec7db0 TES::Functionec7db0
// CI hash: 0xec7db0 ?Functionec7db0@TES@@QEAAXXZ
// Adapted bodies: none
#include "TES_ec7db0.h"

// Unregister this object from the event source returned at offset 0x08 of the holder.
void TES::Functionec7db0() {
    EventSourceHolder* holder = GetEventSourceHolder();
    holder->source.Remove(reinterpret_cast<p117_ecd110::Sink*>(this));
}
