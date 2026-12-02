// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSNavmeshInfoSearch, Function11c86e0, BSNavmeshInfoSearchKey: GUESS(low)
// unk00, value08, unk220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSNavmeshInfoSearchKey
{
    std::uint64_t unk00;    // 00
    std::uint64_t value08;  // 08
};
static_assert(offsetof(BSNavmeshInfoSearchKey, value08) == 0x08, "BSNavmeshInfoSearchKey::value08 offset");

class BSNavmeshInfoSearch
{
public:
    std::uint8_t  unk00[0x220];  // 00
    std::uint64_t unk220;        // 220

    bool Function11c86e0(const BSNavmeshInfoSearchKey* a_key);
};
static_assert(offsetof(BSNavmeshInfoSearch, unk220) == 0x220, "BSNavmeshInfoSearch::unk220 offset");
