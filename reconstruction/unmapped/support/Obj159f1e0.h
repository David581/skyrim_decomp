// Source exposure: mixed (community headers through the twin; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xcd6170 (bsaudio/Ownercd6170); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj159f1e0, Obj159f1e0::Function159f1e0, unk00, unk08: GUESS(low) STANDIN; the owner class is not known
#pragma once

#include <cstddef>
#include <cstdint>


// A partial view of the class that owns the function.
class Obj159f1e0
{
public:
    void Function159f1e0();  // compared: 0x159f1e0

    std::uint64_t unk00;  // 00
    bool          unk08;  // 08
};
static_assert(offsetof(Obj159f1e0, unk08) == 0x8, "unk08 offset");
