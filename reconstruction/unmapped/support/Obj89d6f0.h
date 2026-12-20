// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj89d6f0, Function89d6f0, Function0ce2240, Function89d930, Function861130: GUESS(low) STANDIN; a lazily computed
// 32-bit key combining a name hash with two other keys; owner and callee meanings are unknown
#pragma once

#include <cstdint>

// hashes a name into a_hash
void Function0ce2240(std::uint32_t& a_hash, const char* a_name, bool a_flag);
std::uint32_t Function89d930();
std::uint32_t Function861130();

class Obj89d6f0
{
public:
    static std::uint32_t Function89d6f0();
};
