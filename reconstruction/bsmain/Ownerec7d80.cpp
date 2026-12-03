// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xec7db0 (bsmain/TES_ec7db0): source copied, names replaced by placeholders.
// 0xec7d80 Ownerec7d80::Functionec7d80
// CI hash: 0xec7d80 ?Functionec7d80@Ownerec7d80@@QEAAXXZ
#include "Ownerec7d80.h"

// Unregister this object from the event source returned at offset 0x08 of the holder.
void Ownerec7d80::Functionec7d80() {
    EventSourceHolder* holder = GetEventSourceHolder();
    holder->source.Remove(reinterpret_cast<p117_ecd110::Sink*>(this));
}
