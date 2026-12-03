// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objde0390, Firstde0390, Secondde0390, Callbackde0390, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstde0390
{
public:
    using Callback = void (*)(void*);

    Firstde0390(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Secondde0390
{
public:
    virtual void Unk01();  // 00
};

class Objde0390 :
    public Firstde0390,
    public Secondde0390
{
public:
    explicit Objde0390(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackde0390(void* a_context);
};
