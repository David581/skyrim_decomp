// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa6080: GUESS(low)
// Interface: GUESS(low) STANDIN; virtual method at slot 0x20
#pragma once

#include <cstddef>

class Interface
{
public:
    virtual void Vfunc0();
    virtual void Vfunc1();
    virtual void Vfunc2();
    virtual void Vfunc3();
    virtual int Vfunc4(void* a_data, std::size_t a_size);
};

int Functionaa6080(Interface* a_object);  // compared: 0xaa6080
