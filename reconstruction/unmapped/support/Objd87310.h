// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objd87310, Firstd87310, Secondd87310, Callbackd87310, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstd87310
{
public:
    using Callback = void (*)(void*);

    Firstd87310(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Secondd87310
{
public:
    virtual void Unk01();  // 00
};

class Objd87310 :
    public Firstd87310,
    public Secondd87310
{
public:
    explicit Objd87310(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackd87310(void* a_context);
};
