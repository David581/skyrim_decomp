// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1080cb0, Obj1080cb0, Function1091250, Release: GUESS(low) STANDIN; owners and roles are unknown
#pragma once

class Base1080cb0
{
public:
    ~Base1080cb0() {}
};

class Obj1080cb0 : public Base1080cb0
{
public:
    virtual ~Obj1080cb0();  // compared: 0x1080cb0

    void Function1091250(void* a_value);

    // noexcept: the target's exception data has a terminate state covering this call
    void Release() noexcept { Function1091250(nullptr); }
};
