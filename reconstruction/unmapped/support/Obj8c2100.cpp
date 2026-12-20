// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8c2100 Obj8c2100::Function8c2100
// CI hash: 0x8c2100 ?Function8c2100@Obj8c2100@@SAIXZ
// Adapted bodies: none.
#include "Obj8c2100.h"

#include "Global1954428.h"

namespace
{
    std::uint32_t HashName(const char* a_name)
    {
        std::uint32_t hash = 0;
        Function0ce2240(hash, a_name, false);
        return hash;
    }

    // the key: the name's hash combined with the two other keys
    std::uint32_t Compute()
    {
        const std::uint32_t name = HashName(Global1954428::text);
        return Function8c22c0() ^ Function861130() ^ name;
    }
}

// guess: computed once, on first use
std::uint32_t Obj8c2100::Function8c2100()
{
    static const std::uint32_t key = Compute();
    return key;
}
