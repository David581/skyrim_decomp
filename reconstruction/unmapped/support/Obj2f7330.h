// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj2f7330, Args2f7330, Handler2f7330, Get2f7330, Function2f7330, Handle, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once

struct Args2f7330
{
    void* first;   // 00
    void* second;  // 08
};

class Handler2f7330
{
public:
    void Handle(Args2f7330* a_args);
};

Handler2f7330* Get2f7330();

class Obj2f7330
{
public:
    static void Function2f7330(void* a_first, void* a_second);
};
