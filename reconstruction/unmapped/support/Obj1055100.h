// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1055100, Obj1055100, Function1091250, Release: GUESS(low) STANDIN; owners and roles are unknown
#pragma once

class Base1055100
{
public:
    ~Base1055100() {}
};

class Obj1055100 : public Base1055100
{
public:
    virtual ~Obj1055100();  // compared: 0x1055100

    void Function1091250(void* a_value);

    // noexcept: the target's exception data has a terminate state covering this call
    void Release() noexcept { Function1091250(nullptr); }
};
