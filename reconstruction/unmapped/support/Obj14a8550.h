// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14a8550, Function14a8550, Header14a8550, Pool14a8550, Free, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Header14a8550;

class Pool14a8550
{
public:
    void Free(Header14a8550* a_header);
};

// The header in front of each allocation names the pool it came from.
class Header14a8550
{
public:
    Pool14a8550* pool;  // 00
};

class Obj14a8550
{
public:
    static void Function14a8550(void* a_memory) noexcept;
};
