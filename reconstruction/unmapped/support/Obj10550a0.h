// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base10550a0, Obj10550a0, Function1091250, Release: GUESS(low) STANDIN; owners and roles are unknown
#pragma once

class Base10550a0
{
public:
    ~Base10550a0() {}
};

class Obj10550a0 : public Base10550a0
{
public:
    virtual ~Obj10550a0();  // compared: 0x10550a0

    void Function1091250(void* a_value);

    // noexcept: the target's exception data has a terminate state covering this call
    void Release() noexcept { Function1091250(nullptr); }
};
