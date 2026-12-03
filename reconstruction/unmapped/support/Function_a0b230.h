// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_a0b230, Base_a0b230, TypeInfo_a0b230, AutoMemContext_a0b230, tlsMemContext_a0b230: GUESS(low)
// The words AutoMemContext and TypeInfo in the stand-in names follow sibling and community class names; identity is unproven.
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t tlsMemContext_a0b230;

struct AutoMemContext_a0b230
{
    AutoMemContext_a0b230() :
        oldContext(tlsMemContext_a0b230)
    {}
    ~AutoMemContext_a0b230()
    {
        tlsMemContext_a0b230 = oldContext;
    }

    std::uint32_t oldContext;
};

struct TypeInfo_a0b230
{
    TypeInfo_a0b230() :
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

struct Base_a0b230
{
    Base_a0b230(const char* a_fnName, const char* a_className, std::uint32_t a_arg3, std::uint32_t a_arg4);
    virtual ~Base_a0b230();

    std::uint8_t unk08[0x20];
    TypeInfo_a0b230 retType;
    std::uint8_t unk30[0x20];
};
static_assert(offsetof(Base_a0b230, retType) == 0x28, "retType offset");
static_assert(sizeof(Base_a0b230) == 0x50, "Base_a0b230 size");

class Function_a0b230 : public Base_a0b230
{
public:
    Function_a0b230(const char* a_fnName, const char* a_className, void* a_callback);  // compared: 0xa0b230
    ~Function_a0b230() override;

    void* callback;
};
static_assert(offsetof(Function_a0b230, callback) == 0x50, "callback offset");
