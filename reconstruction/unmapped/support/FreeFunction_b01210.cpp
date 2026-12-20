// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb01210 Functionb01210
// Adapted bodies: none
#include "FreeFunction_b01210.h"

// guess: Invoke the registered callback on the untagged pointer or return the default flag.
std::uint32_t Functionb01210(const Stateb01210* a_self)
{
    if (g_fn3260b50_b01210 == nullptr) {
        return g_default20c25ae_b01210;
    }
    return g_fn3260b50_b01210(reinterpret_cast<Targetb01210*>(a_self->unk10 & ~std::uintptr_t{1}));
}
