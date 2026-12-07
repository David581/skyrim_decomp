// Source exposure: mixed (the pinned image listing; the source is copied from a twin unit written with a sibling study reference; no sibling name is used here).
// Code origin: twin of the matched 0xf8c310 (reconstruction/gamebryo/nianimation/RotAccumLeaff8c310_f8c310.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Stand-in types and fields: GUESS(low); member offsets observed on the target
// Class names and folder are inherited from the matched twin at 0xf8c310 only; they are not established for this address.
#pragma once
#include <cstdint>

struct RotReference;
struct RotReferenceTable
{
    void* unknown00;
    void (*destroy)(RotReference*);
};
struct RotReference
{
    RotReferenceTable* table;
    // volatile: the target updates the reference count atomically.
    volatile long count;
};
struct RotReferencePtr
{
    ~RotReferencePtr();
    RotReference* value;
};
class RotAccumBase
{
public:
    virtual ~RotAccumBase();
    std::uint8_t state[0x30];
};
class RotAccumLeaffbf300 : public RotAccumBase
{
public:
    std::uint8_t unk38[0x10];
    ~RotAccumLeaffbf300() override;
    RotReferencePtr reference;
};
