// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0x1c6ff0 (gamebryo/nianimation/ArrayDtorLeaf1c6ff0_1c6ff0): source copied, names replaced by placeholders.
// ArrayDtorBasefe1b40, ArrayDtorLeaffe1b40, ReleaseArrayMemory, data, unknown10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void operator delete(void*, unsigned __int64) noexcept;
void ReleaseArrayMemory(void* memory);

class ArrayDtorBasefe1b40
{
public:
    virtual ~ArrayDtorBasefe1b40();
    void* data;
    std::uint64_t unknown10;
};

class ArrayDtorLeaffe1b40 : public ArrayDtorBasefe1b40
{
public:
    ArrayDtorLeaffe1b40();
    ~ArrayDtorLeaffe1b40() override;
};
