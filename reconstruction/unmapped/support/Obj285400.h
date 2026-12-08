// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj285400, Args285400, Handler285400, Get285400, Function285400, Handle, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once

struct Args285400
{
    void* first;   // 00
    void* second;  // 08
};

class Handler285400
{
public:
    void Handle(Args285400* a_args);
};

Handler285400* Get285400();

class Obj285400
{
public:
    static void Function285400(void* a_first, void* a_second);
};
