// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Factory_2fe9f0, g_factoryHead_2fe9f0, Function2fe9f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Factory_2fe9f0 {
    virtual ~Factory_2fe9f0();
    virtual void Slot01();
    virtual const char* GetName() const;
    virtual Factory_2fe9f0* GetNext() const;
};

extern Factory_2fe9f0* g_factoryHead_2fe9f0;

Factory_2fe9f0* Function2fe9f0(const char* name);
