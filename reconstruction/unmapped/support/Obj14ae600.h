// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14ae600, Function14ae600, Header14ae600, Pool14ae600, Free, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Header14ae600;

class Pool14ae600
{
public:
    void Free(Header14ae600* a_header);
};

// The header in front of each allocation names the pool it came from.
class Header14ae600
{
public:
    Pool14ae600* pool;  // 00
};

class Obj14ae600
{
public:
    static void Function14ae600(void* a_memory) noexcept;
};
