// Source exposure: mixed (the pinned image listing; the source is copied from a twin unit written with a sibling study reference; no sibling name is used here).
// Code origin: twin of the matched 0xf88f50 (reconstruction/gamebryo/nianimation/ArrayOwnerDtorLeaff88f50_f88f50.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// ArrayOwnerBasef5c300, ArrayOwnerDtorLeaff5c300, ArrayOwnerElementf5c300, elements, state: GUESS(low) STANDIN; names kept from the matched twin; offsets and element size observed on the target
// Class names and folder are inherited from the matched twin at 0xf88f50 only; they are not established for this address.
#pragma once
#include <cstdint>
void operator delete[](void*, unsigned __int64) noexcept;
struct ArrayOwnerElementf5c300
{
    std::uint8_t unk00[0x10];  // 00
    ~ArrayOwnerElementf5c300();
    std::uint32_t state[4];
};
class ArrayOwnerBasef5c300
{
public:
    virtual ~ArrayOwnerBasef5c300();
    std::uint8_t state[0x18];
};
class ArrayOwnerDtorLeaff5c300 : public ArrayOwnerBasef5c300
{
public:
    ~ArrayOwnerDtorLeaff5c300() override;
    ArrayOwnerElementf5c300* elements;
};
