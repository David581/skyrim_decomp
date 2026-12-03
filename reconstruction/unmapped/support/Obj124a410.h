// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj124a410, Function124a410, Header124a410, Pool124a410, Free, pool: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Header124a410;

class Pool124a410
{
public:
    void Free(Header124a410* a_header);
};

// The header in front of each allocation names the pool it came from.
class Header124a410
{
public:
    Pool124a410* pool;  // 00
};

class Obj124a410
{
public:
    static void Function124a410(void* a_memory) noexcept;
};
