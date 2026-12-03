// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0xa0b230 (unmapped/support/Function_a0b230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_a53bb0, Base_a53bb0, TypeInfo_a53bb0, AutoMemContext_a53bb0, tlsMemContext_a53bb0: GUESS(low)
// The words AutoMemContext and TypeInfo in the stand-in names follow sibling and community class names; identity is unproven.
#pragma once
#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t tlsMemContext_a53bb0;

struct AutoMemContext_a53bb0
{
    AutoMemContext_a53bb0() :
        oldContext(tlsMemContext_a53bb0)
    {}
    ~AutoMemContext_a53bb0()
    {
        tlsMemContext_a53bb0 = oldContext;
    }

    std::uint32_t oldContext;
};

struct TypeInfo_a53bb0
{
    TypeInfo_a53bb0() :
        raw(0)
    {}

    void SetType(std::uint32_t a_type)
    {
        low = a_type;
    }

    union
    {
        std::uint64_t raw;
        std::uint32_t low;
    };
};

struct Base_a53bb0
{
    Base_a53bb0(const char* a_fnName, const char* a_className, std::uint32_t a_arg3, std::uint32_t a_arg4);
    virtual ~Base_a53bb0();

    std::uint8_t unk08[0x20];
    TypeInfo_a53bb0 retType;
    std::uint8_t unk30[0x20];
};

static_assert(offsetof(Base_a53bb0, retType) == 0x28, "retType offset");

static_assert(sizeof(Base_a53bb0) == 0x50, "Base_a53bb0 size");

class Function_a53bb0 : public Base_a53bb0
{
public:
    Function_a53bb0(const char* a_fnName, const char* a_className, void* a_callback);  // compared: 0xa53bb0
    ~Function_a53bb0() override;

    void* callback;
};

static_assert(offsetof(Function_a53bb0, callback) == 0x50, "callback offset");
