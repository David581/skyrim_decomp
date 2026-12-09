// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x4dead0 (unmapped/support/Obj4dead0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11ef900, s_instance11ef900, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A singleton that forgets itself when destroyed.
class Obj11ef900
{
public:
    virtual ~Obj11ef900();
    virtual void Unk01();

    static Obj11ef900* s_instance11ef900;
};
