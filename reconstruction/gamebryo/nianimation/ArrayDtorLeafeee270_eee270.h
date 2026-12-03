// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0x1c6ff0 (gamebryo/nianimation/ArrayDtorLeaf1c6ff0_1c6ff0): source copied, names replaced by placeholders.
// ArrayDtorBaseeee270, ArrayDtorLeafeee270, ReleaseArrayMemory, data, unknown10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void operator delete(void*, unsigned __int64) noexcept;
void ReleaseArrayMemory(void* memory);

class ArrayDtorBaseeee270
{
public:
    virtual ~ArrayDtorBaseeee270();
    void* data;
    std::uint64_t unknown10;
};

class ArrayDtorLeafeee270 : public ArrayDtorBaseeee270
{
public:
    ArrayDtorLeafeee270();
    ~ArrayDtorLeafeee270() override;
};
