// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14ae570, Function14ae570, Header14ae570, Pool14ae570, Free, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Header14ae570;

class Pool14ae570
{
public:
    void Free(Header14ae570* a_header);
};

// The header in front of each allocation names the pool it came from.
class Header14ae570
{
public:
    Pool14ae570* pool;  // 00
};

class Obj14ae570
{
public:
    static void Function14ae570(void* a_memory) noexcept;
};
