// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6b62e0 Actor::Function6b62e0
// CI hash: 0x6b62e0 ?Function6b62e0@Actor@@QEAAPEAXXZ
// Adapted bodies: none
#include "Actor_6b62e0.h"

// Forwards to the object held at 0x18 with the owner address (this - 0xE0); a null holder returns null.
void* Actor::Function6b62e0()
{
    void* held = unk18;
    if (held != nullptr) {
        return Function6f31a0(held, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(this) - 0xE0));
    }
    return held;
}
