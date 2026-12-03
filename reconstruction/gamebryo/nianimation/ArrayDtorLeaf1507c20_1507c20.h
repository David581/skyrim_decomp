// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0x1c6ff0 (gamebryo/nianimation/ArrayDtorLeaf1c6ff0_1c6ff0): source copied, names replaced by placeholders.
// ArrayDtorBase1507c20, ArrayDtorLeaf1507c20, ReleaseArrayMemory, data, unknown10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void operator delete(void*, unsigned __int64) noexcept;
void ReleaseArrayMemory(void* memory);

class ArrayDtorBase1507c20
{
public:
    virtual ~ArrayDtorBase1507c20();
    void* data;
    std::uint64_t unknown10;
};

class ArrayDtorLeaf1507c20 : public ArrayDtorBase1507c20
{
public:
    ArrayDtorLeaf1507c20();
    ~ArrayDtorLeaf1507c20() override;
};
