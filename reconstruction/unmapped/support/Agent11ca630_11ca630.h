// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base0_11ca630, Base1_11ca630, IBase_11ca630, Base2_11ca630, Base3_11ca630, Controller_11ca630, RefTarget_11ca630, Agent11ca630, g_keyA_11ca630, g_keyB_11ca630, unk08, unk10, refCount, unk30, controller, unk58, target, Slot01, Slot02, Slot03, Unregister, a_key: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint64_t g_keyA_11ca630;  // data at 0x3350900
extern const std::uint64_t g_keyB_11ca630;  // data at 0x3350908

// Primary base at offset 0x00 with an out-of-line destructor.
class Base0_11ca630
{
public:
    virtual ~Base0_11ca630();  // external: 0x1226660

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Base0_11ca630) == 0x18, "Base0_11ca630 size");

// Secondary interface base at offset 0x18.
class Base1_11ca630
{
public:
    virtual ~Base1_11ca630() = default;
};
static_assert(sizeof(Base1_11ca630) == 0x8, "Base1_11ca630 size");

// Shared base interface destroyed out of line at 0x1215fa0.
class IBase_11ca630
{
public:
    virtual ~IBase_11ca630();  // external: 0x1215fa0
};
static_assert(sizeof(IBase_11ca630) == 0x8, "IBase_11ca630 size");

// Interface base at offset 0x20.
class Base2_11ca630 : public IBase_11ca630
{
public:
    ~Base2_11ca630() override {}
};
static_assert(sizeof(Base2_11ca630) == 0x8, "Base2_11ca630 size");

// Interface base at offset 0x28.
class Base3_11ca630 : public IBase_11ca630
{
public:
    ~Base3_11ca630() override {}
};
static_assert(sizeof(Base3_11ca630) == 0x8, "Base3_11ca630 size");

// Controller interface with unregister at virtual slot 4 (+0x20).
class Controller_11ca630
{
public:
    virtual ~Controller_11ca630() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Unregister(const std::uint64_t& a_key) = 0;
};

// Ref-counted polymorphic target with intrusive count at offset 0x8.
struct RefTarget_11ca630
{
    virtual ~RefTarget_11ca630() = default;

    volatile std::int32_t refCount;  // 08  // volatile: atomic reference count
};
static_assert(offsetof(RefTarget_11ca630, refCount) == 0x8, "RefTarget_11ca630::refCount offset");

// Multi-inherited movement agent holding a controller pointer and a ref-counted target.
class Agent11ca630 :
    public Base0_11ca630,
    public Base1_11ca630,
    public Base2_11ca630,
    public Base3_11ca630
{
public:
    ~Agent11ca630() override;  // compared: 0x11ca630

    std::uint8_t       unk30[0x20];  // 30
    Controller_11ca630* controller;  // 50
    std::uint64_t      unk58;        // 58
    RefTarget_11ca630* target;       // 60
};
static_assert(offsetof(Agent11ca630, controller) == 0x50, "Agent11ca630::controller offset");
static_assert(offsetof(Agent11ca630, target) == 0x60, "Agent11ca630::target offset");
