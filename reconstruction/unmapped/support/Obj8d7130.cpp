// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8d7130 Obj8d7130::Function8d7130
// CI hash: 0x8d7130 ?Function8d7130@Obj8d7130@@SAIXZ
// Adapted bodies: none.
#include "Obj8d7130.h"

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
        return Function8d71e0() ^ Function861130() ^ name;
    }
}

// guess: computed once, on first use
std::uint32_t Obj8d7130::Function8d7130()
{
    static const std::uint32_t key = Compute();
    return key;
}
