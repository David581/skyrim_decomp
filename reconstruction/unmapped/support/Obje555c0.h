// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obje555c0, Firste555c0, Seconde555c0, Callbacke555c0, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firste555c0
{
public:
    using Callback = void (*)(void*);

    Firste555c0(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Seconde555c0
{
public:
    virtual void Unk01();  // 00
};

class Obje555c0 :
    public Firste555c0,
    public Seconde555c0
{
public:
    explicit Obje555c0(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbacke555c0(void* a_context);
};
