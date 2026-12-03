// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0x1c6ff0 (gamebryo/nianimation/ArrayDtorLeaf1c6ff0_1c6ff0): source copied, names replaced by placeholders.
// ArrayDtorBase1554be0, ArrayDtorLeaf1554be0, ReleaseArrayMemory, data, unknown10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void operator delete(void*, unsigned __int64) noexcept;
void ReleaseArrayMemory(void* memory);

class ArrayDtorBase1554be0
{
public:
    virtual ~ArrayDtorBase1554be0();
    void* data;
    std::uint64_t unknown10;
};

class ArrayDtorLeaf1554be0 : public ArrayDtorBase1554be0
{
public:
    ArrayDtorLeaf1554be0();
    ~ArrayDtorLeaf1554be0() override;
};
