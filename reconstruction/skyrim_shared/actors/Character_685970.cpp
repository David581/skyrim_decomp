// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x685970 Character::Function685970
// CI hash: 0x685970 ?Function685970@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_685970.h"

namespace {
bool IsFlagBitClear(std::uint32_t a_flags, std::uint32_t a_bit) {
    return ((~(a_flags >> a_bit)) & 1U) != 0U;
}
}  // namespace

// Returns the cached float from the nested process data when bit 1 of its flags is set,
// otherwise tail-calls the fallback getter.
float Character::Function685970() {
    if (!process || !process->data || IsFlagBitClear(process->data->flags, 1U)) {
        return Fallback6A79D0();
    }
    return process->data->value;
}
