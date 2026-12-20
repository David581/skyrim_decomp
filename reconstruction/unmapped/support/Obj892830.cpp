// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x892830 Obj892830::Function892830
// CI hash: 0x892830 ?Function892830@Obj892830@@SAIXZ
// Adapted bodies: none.
#include "Obj892830.h"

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
        return Function8928e0() ^ Function861130() ^ name;
    }
}

// guess: computed once, on first use
std::uint32_t Obj892830::Function892830()
{
    static const std::uint32_t key = Compute();
    return key;
}
