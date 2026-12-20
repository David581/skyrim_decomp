// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// bhkMoppBvTreeShape::sub_140DE3650: CRASHLOGGER_PDB(59818@2026.10.24)
// Function108a330, ResolveHavokObject, MoppShapeView, HavokObject, Slot0, Slot1, Slot2, Slot3, Slot4, HavokVirtual, SubResult, unk00, unk08, pHavokObject, pValue, Function1082fb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class HavokVirtual
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4();
};

struct MoppShapeView
{
    std::uint8_t unk00[0x10];
    HavokVirtual* pHavokObject;
};
static_assert(offsetof(MoppShapeView, pHavokObject) == 0x10, "pHavokObject offset");

struct SubResult
{
    void* unk00;
    void* pValue;
};

void Function1082fb0(void* a_shape);
void Function108a330(MoppShapeView* a_shape, SubResult* a_out);
