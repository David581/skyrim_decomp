// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base10b8bd0, Obj10b8bd0, Function1091250, Release: GUESS(low) STANDIN; owners and roles are unknown
#pragma once

class Base10b8bd0
{
public:
    ~Base10b8bd0() {}
};

class Obj10b8bd0 : public Base10b8bd0
{
public:
    virtual ~Obj10b8bd0();  // compared: 0x10b8bd0

    void Function1091250(void* a_value);

    // noexcept: the target's exception data has a terminate state covering this call
    void Release() noexcept { Function1091250(nullptr); }
};
