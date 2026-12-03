// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x147a70 (unmapped/support/Func_147a70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf7e0a0 Func_f7e0a0::HashKey
// CI hash: 0xf7e0a0 ?HashKey@Func_f7e0a0@@QEBAIPEBD@Z
#include "Func_f7e0a0.h"

// Computes a multiplier-33 string hash modulo bucketCount.
std::uint32_t Func_f7e0a0::HashKey(const char* key) const
{
    std::uint32_t hash = 0;
    while (*key)
    {
        hash = hash * 33u + static_cast<std::uint32_t>(static_cast<std::int32_t>(*key));
        ++key;
    }
    return hash % bucketCount;
}
