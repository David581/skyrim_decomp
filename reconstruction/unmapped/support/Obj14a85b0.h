// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14a85b0, Function14a85b0, Header14a85b0, Pool14a85b0, Free, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Header14a85b0;

class Pool14a85b0
{
public:
    void Free(Header14a85b0* a_header);
};

// The header in front of each allocation names the pool it came from.
class Header14a85b0
{
public:
    Pool14a85b0* pool;  // 00
};

class Obj14a85b0
{
public:
    static void Function14a85b0(void* a_memory) noexcept;
};
