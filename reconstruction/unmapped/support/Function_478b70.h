// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x467290 (unmapped/support/Function_467290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_478b70, Function478b70, Child_478b70, Creator_478b70, Helper449860, Helper461a70: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Child_478b70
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

struct Creator_478b70
{
    virtual void V0();
    virtual void V1();
    virtual void Destroy(Child_478b70* a_child);
};

void* Helper449860();

Creator_478b70* Helper461a70(void* a_mgr, void* a_factory);

class Function_478b70
{
public:
    void Function478b70();  // compared: 0x478b70

    std::uint64_t unk00;
    Child_478b70* child;
};

static_assert(offsetof(Function_478b70, child) == 0x08, "child offset");
