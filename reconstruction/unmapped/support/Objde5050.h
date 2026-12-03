// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objde5050, Firstde5050, Secondde5050, Callbackde5050, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstde5050
{
public:
    using Callback = void (*)(void*);

    Firstde5050(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Secondde5050
{
public:
    virtual void Unk01();  // 00
};

class Objde5050 :
    public Firstde5050,
    public Secondde5050
{
public:
    explicit Objde5050(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackde5050(void* a_context);
};
