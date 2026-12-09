// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj762340, Args762340, Handler762340, Get762340, Function762340, Handle, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once

struct Args762340
{
    void* first;   // 00
    void* second;  // 08
};

class Handler762340
{
public:
    void Handle(Args762340* a_args);
};

Handler762340* Get762340();

class Obj762340
{
public:
    static void Function762340(void* a_first, void* a_second);
};
