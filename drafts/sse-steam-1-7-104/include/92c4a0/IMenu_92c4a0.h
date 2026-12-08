// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IMenu, FaderMenu: EXE_RTTI
// IMenu::~IMenu, FaderMenu::~FaderMenu, FaderMenu::fader, RefCountedFader92c4a0, IMenu::unk08: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// A reference-counted object whose last release runs its deleting destructor.
class RefCountedFader92c4a0
{
public:
    virtual ~RefCountedFader92c4a0();

    void Release()
    {
        // The count is shared between threads, so the last releaser is found with an atomic exchange.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) == 1) {
            delete this;
        }
    }

    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;
};

class FaderPtr92c4a0
{
public:
    ~FaderPtr92c4a0()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    RefCountedFader92c4a0* _ptr;
};

class IMenu
{
public:
    virtual ~IMenu();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class FaderMenu : public IMenu
{
public:
    ~FaderMenu() override;  // compared: 0x92c4a0

    FaderPtr92c4a0 fader;  // 30
};
