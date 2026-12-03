// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0x1c6ff0 (gamebryo/nianimation/ArrayDtorLeaf1c6ff0_1c6ff0): source copied, names replaced by placeholders.
// ArrayDtorBasef1af30, ArrayDtorLeaff1af30, ReleaseArrayMemory, data, unknown10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void operator delete(void*, unsigned __int64) noexcept;
void ReleaseArrayMemory(void* memory);

class ArrayDtorBasef1af30
{
public:
    virtual ~ArrayDtorBasef1af30();
    void* data;
    std::uint64_t unknown10;
};

class ArrayDtorLeaff1af30 : public ArrayDtorBasef1af30
{
public:
    ArrayDtorLeaff1af30();
    ~ArrayDtorLeaff1af30() override;
};
