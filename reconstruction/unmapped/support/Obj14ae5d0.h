// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14ae5d0, Function14ae5d0, Header14ae5d0, Pool14ae5d0, Free, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Header14ae5d0;

class Pool14ae5d0
{
public:
    void Free(Header14ae5d0* a_header);
};

// The header in front of each allocation names the pool it came from.
class Header14ae5d0
{
public:
    Pool14ae5d0* pool;  // 00
};

class Obj14ae5d0
{
public:
    static void Function14ae5d0(void* a_memory) noexcept;
};
