// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x9fbf30 (unmapped/support/Function_9fbf30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_9fc440, Target9fc440, Handler21a36e0_9fc440, g_21a36e0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Target9fc440
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void* V04(std::uint32_t a_id, void* a_arg);  // +0x20
};

struct Handler21a36e0_9fc440
{
    void Call9da4d0(void* a_obj);  // external
};

extern Handler21a36e0_9fc440* g_21a36e0;

class Function_9fc440
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual Target9fc440* V45();  // +0x168

    void Function9fc440(void* a_unused, void* a_arg);  // compared: 0x9fc440
};
