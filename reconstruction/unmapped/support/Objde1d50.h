// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objde1d50, Firstde1d50, Secondde1d50, Callbackde1d50, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstde1d50
{
public:
    using Callback = void (*)(void*);

    Firstde1d50(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Secondde1d50
{
public:
    virtual void Unk01();  // 00
};

class Objde1d50 :
    public Firstde1d50,
    public Secondde1d50
{
public:
    explicit Objde1d50(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackde1d50(void* a_context);
};
