// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1eec30, Args1eec30, Handler1eec30, Get1eec30, Function1eec30, Handle, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once

struct Args1eec30
{
    void* first;   // 00
    void* second;  // 08
};

class Handler1eec30
{
public:
    void Handle(Args1eec30* a_args);
};
Handler1eec30* Get1eec30();

class Obj1eec30
{
public:
    static void Function1eec30(void* a_first, void* a_second);
};
