// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x288260 TESObjectTREE::InitItemImpl
// CI hash: 0x288260 ?InitItemImpl@TESObjectTREE@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectTREE_288260.h"

namespace {
bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit) {
    return ((a_flags >> a_bit) & 1u) != 0;
}
}  // namespace

// Initializes the tree's produce component and marks the form initialized if bit 3 of formFlags is not yet set.
void TESObjectTREE::InitItemImpl() {
    if (!HasFlagBit(formFlags, 3)) {
        produceForm.InitProduce(this);
        SetFormFlag(true);
    }
}
