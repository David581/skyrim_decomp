// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base3f91c0, Obj3f91c0, Function1091250, Release: GUESS(low) STANDIN; owners and roles are unknown
#pragma once

class Base3f91c0
{
public:
    ~Base3f91c0() {}
};

class Obj3f91c0 : public Base3f91c0
{
public:
    virtual ~Obj3f91c0();  // compared: 0x3f91c0

    void Function1091250(void* a_value);

    // noexcept: the target's exception data has a terminate state covering this call
    void Release() noexcept { Function1091250(nullptr); }
};
