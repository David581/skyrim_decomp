// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdc7d70, Firstdc7d70, Seconddc7d70, Callbackdc7d70, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstdc7d70
{
public:
    using Callback = void (*)(void*);

    Firstdc7d70(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Seconddc7d70
{
public:
    virtual void Unk01();  // 00
};

class Objdc7d70 :
    public Firstdc7d70,
    public Seconddc7d70
{
public:
    explicit Objdc7d70(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackdc7d70(void* a_context);
};
