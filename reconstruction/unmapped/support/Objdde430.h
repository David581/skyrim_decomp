// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdde430, Firstdde430, Seconddde430, Callbackdde430, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstdde430
{
public:
    using Callback = void (*)(void*);

    Firstdde430(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Seconddde430
{
public:
    virtual void Unk01();  // 00
};

class Objdde430 :
    public Firstdde430,
    public Seconddde430
{
public:
    explicit Objdde430(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackdde430(void* a_context);
};
