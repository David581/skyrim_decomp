// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x4dead0 (unmapped/support/Obj4dead0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objfc8b00, s_instancefc8b00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A singleton that forgets itself when destroyed.
class Objfc8b00
{
public:
    virtual ~Objfc8b00();
    virtual void Unk01();

    static Objfc8b00* s_instancefc8b00;
};
