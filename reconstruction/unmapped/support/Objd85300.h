// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd85300, Firstd85300, Secondd85300, Callbackd85300, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstd85300
{
public:
    using Callback = void (*)(void*);

    Firstd85300(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Secondd85300
{
public:
    virtual void Unk01();  // 00
};

class Objd85300 :
    public Firstd85300,
    public Secondd85300
{
public:
    explicit Objd85300(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackd85300(void* a_context);
};
