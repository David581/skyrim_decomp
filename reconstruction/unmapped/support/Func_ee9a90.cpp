// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x147a70 (unmapped/support/Func_147a70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xee9a90 Func_ee9a90::HashKey
// CI hash: 0xee9a90 ?HashKey@Func_ee9a90@@QEBAIPEBD@Z
#include "Func_ee9a90.h"

// Computes a multiplier-33 string hash modulo bucketCount.
std::uint32_t Func_ee9a90::HashKey(const char* key) const
{
    std::uint32_t hash = 0;
    while (*key)
    {
        hash = hash * 33u + static_cast<std::uint32_t>(static_cast<std::int32_t>(*key));
        ++key;
    }
    return hash % bucketCount;
}
