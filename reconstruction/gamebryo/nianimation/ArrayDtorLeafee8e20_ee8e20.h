// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0x1c6ff0 (gamebryo/nianimation/ArrayDtorLeaf1c6ff0_1c6ff0): source copied, names replaced by placeholders.
// ArrayDtorBaseee8e20, ArrayDtorLeafee8e20, ReleaseArrayMemory, data, unknown10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void operator delete(void*, unsigned __int64) noexcept;
void ReleaseArrayMemory(void* memory);

class ArrayDtorBaseee8e20
{
public:
    virtual ~ArrayDtorBaseee8e20();
    void* data;
    std::uint64_t unknown10;
};

class ArrayDtorLeafee8e20 : public ArrayDtorBaseee8e20
{
public:
    ArrayDtorLeafee8e20();
    ~ArrayDtorLeafee8e20() override;
};
