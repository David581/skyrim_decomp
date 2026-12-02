// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x687b10 Actor::Function687b10
// CI hash: 0x687b10 ?Function687b10@Actor@@QEAAI_N@Z
// Adapted bodies: none
#include "Actor_687b10.h"

// Owner kept as Actor: no PDB name, vtable store or callee class was available to show another owner.
// With a_flag set, tail-calls Function693200 with 3. Otherwise, when the masked flag word equals 0x600000,
// tail-calls Function693200 with 0; in every other case returns the masked value.
std::uint32_t Actor::Function687b10(bool a_flag)
{
    if (a_flag) {
        return Function693200(3);
    }
    std::uint32_t masked = flags & 0x1E00000;
    if (masked == 0x600000) {
        return Function693200(0);
    }
    return masked;
}
