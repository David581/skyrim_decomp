// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4dead0, s_instance4dead0, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A singleton that forgets itself when destroyed.
class Obj4dead0
{
public:
    virtual ~Obj4dead0();
    virtual void Unk01();

    static Obj4dead0* s_instance4dead0;
};
