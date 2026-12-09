// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj6b7130, Args6b7130, Handler6b7130, Get6b7130, Function6b7130, Handle, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once

struct Args6b7130
{
    void* first;   // 00
    void* second;  // 08
};

class Handler6b7130
{
public:
    void Handle(Args6b7130* a_args);
};

Handler6b7130* Get6b7130();

class Obj6b7130
{
public:
    static void Function6b7130(void* a_first, void* a_second);
};
