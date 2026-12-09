// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj73e120, Args73e120, Handler73e120, Get73e120, Function73e120, Handle, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once

struct Args73e120
{
    void* first;   // 00
    void* second;  // 08
};

class Handler73e120
{
public:
    void Handle(Args73e120* a_args);
};

Handler73e120* Get73e120();

class Obj73e120
{
public:
    static void Function73e120(void* a_first, void* a_second);
};
