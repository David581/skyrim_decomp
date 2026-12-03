// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x148660 Effect::Function148660
// CI hash: 0x148660 ?Function148660@Effect@@QEAAXPEAUEffectArg@@@Z
// Adapted bodies: none
#include "Effect_148660.h"

namespace {
inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit) {
    return ((a_flags >> a_bit) & 1u) != 0;
}
}  // namespace

// Forwards to the subobject at offset 0x20 when bit 3 of the argument flags is clear.
void Effect::Function148660(EffectArg* a_arg) {
    if (!HasFlagBit(a_arg->flags, 3)) {
        if (auto* sub = &subobject) {
            sub->Callee(a_arg);
        }
    }
}
