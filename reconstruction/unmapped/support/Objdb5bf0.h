// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd85300 (unmapped/support/Objd85300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdb5bf0, Firstdb5bf0, Seconddb5bf0, Callbackdb5bf0, Unk00, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// The first base; its constructor is a separate function and takes a callback.
class Firstdb5bf0
{
public:
    using Callback = void (*)(void*);

    Firstdb5bf0(void* a_owner, Callback a_callback);
    virtual void Unk00();  // 00

    void* unk08[3];  // 08
};

// The second base; it only adds a vftable.
class Seconddb5bf0
{
public:
    virtual void Unk01();  // 00
};

class Objdb5bf0 :
    public Firstdb5bf0,
    public Seconddb5bf0
{
public:
    explicit Objdb5bf0(void* a_owner);

    void Unk00() override;
    void Unk01() override;

    static void Callbackdb5bf0(void* a_context);
};
