// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14e3720, Function14e3720, Header14e3720, Pool14e3720, Free, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Header14e3720;

class Pool14e3720
{
public:
    void Free(Header14e3720* a_header);
};

// The header in front of each allocation names the pool it came from.
class Header14e3720
{
public:
    Pool14e3720* pool;  // 00
};

class Obj14e3720
{
public:
    static void Function14e3720(void* a_memory) noexcept;
};
