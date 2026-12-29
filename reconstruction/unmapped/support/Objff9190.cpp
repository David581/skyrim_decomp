// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff9190 Objff9190::CountPairs
// CI hash: 0xff9190 ?CountPairs@Objff9190@@QEBAHXZ
// Adapted bodies: none.
#include "Objff9190.h"

constexpr std::uint32_t kPairedType7 = 7;
constexpr std::uint32_t kPairedType8 = 8;

// guess: an entry of one of these types and the one after it are a pair.
std::int32_t Objff9190::CountPairs() const
{
    std::int32_t count = 0;
    for (std::int32_t i = 0; i < itemCount; ++i) {
        const Item_ff9190& item = GetItem(i);
        if (item.type == kPairedType7 || item.type == kPairedType8) {
            ++count;
            ++i;
        }
    }
    return count;
}
