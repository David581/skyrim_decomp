// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0x1c6ff0 (gamebryo/nianimation/ArrayDtorLeaf1c6ff0_1c6ff0): source copied, names replaced by placeholders.
// ArrayDtorBase152b510, ArrayDtorLeaf152b510, ReleaseArrayMemory, data, unknown10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void operator delete(void*, unsigned __int64) noexcept;
void ReleaseArrayMemory(void* memory);

class ArrayDtorBase152b510
{
public:
    virtual ~ArrayDtorBase152b510();
    void* data;
    std::uint64_t unknown10;
};

class ArrayDtorLeaf152b510 : public ArrayDtorBase152b510
{
public:
    ArrayDtorLeaf152b510();
    ~ArrayDtorLeaf152b510() override;
};
