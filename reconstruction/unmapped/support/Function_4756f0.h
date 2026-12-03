// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x467290 (unmapped/support/Function_467290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_4756f0, Function4756f0, Child_4756f0, Creator_4756f0, Helper449860, Helper461a70: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Child_4756f0
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void* GetFactory();
};

struct Creator_4756f0
{
    virtual void V0();
    virtual void V1();
    virtual void Destroy(Child_4756f0* a_child);
};

void* Helper449860();

Creator_4756f0* Helper461a70(void* a_mgr, void* a_factory);

class Function_4756f0
{
public:
    void Function4756f0();  // compared: 0x4756f0

    std::uint64_t unk00;
    Child_4756f0* child;
};

static_assert(offsetof(Function_4756f0, child) == 0x08, "child offset");
