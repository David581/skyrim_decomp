// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSPrecomputedNavmeshInfoSearch, Function11c8b50: GUESS(low)
// NavmeshInfo, NavmeshInfoKey, flags42, info08, stored220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NavmeshInfo
{
    std::uint8_t unk00[0x42];
    std::uint8_t flags42;  // 42
};
static_assert(offsetof(NavmeshInfo, flags42) == 0x42, "NavmeshInfo::flags42 offset");

struct NavmeshInfoKey
{
    std::uint64_t unk00;
    NavmeshInfo*  info08;  // 08
};
static_assert(offsetof(NavmeshInfoKey, info08) == 0x08, "NavmeshInfoKey::info08 offset");

class BSPrecomputedNavmeshInfoSearch
{
public:
    bool Function11c8b50(const NavmeshInfoKey* a_key);  // 0x11c8b50

    std::uint8_t unk00[0x220];
    NavmeshInfo*  stored220;  // 220
};
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, stored220) == 0x220, "stored220 offset");
