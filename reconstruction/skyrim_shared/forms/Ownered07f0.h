// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; same code shape as matched 0x1908c0 (skyrim_shared/forms/TESFullName_1908c0) with another base class and member type.
// SPDX-License-Identifier: CC0-1.0
// BSResource, BSResource::LocationTraverser: EXE_RTTI
// Ownered07f0, Membered07f0, unknown00, unknown08: GUESS(low) STANDIN
#pragma once

namespace BSResource
{
    class LocationTraverser
    {
    public:
        virtual ~LocationTraverser() {}
    };
}

// An 8-byte member whose destructor is the function at 0xec7ee0.
class Membered07f0
{
public:
    ~Membered07f0();
    void* unknown00;
};

class Ownered07f0 : public BSResource::LocationTraverser
{
public:
    ~Ownered07f0() override;
    Membered07f0 unknown08;
};
