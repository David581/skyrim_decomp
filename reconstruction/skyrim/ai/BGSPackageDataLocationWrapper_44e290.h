// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataLocationWrapper: STANDIN GUESS(low); the owner class is not confirmed by a vtable store in this function
// BGSPackageDataLocationWrapper::Slot01 to BGSPackageDataLocationWrapper::Slot0A, BGSPackageDataLocationWrapper::GetTypeKey, BGSPackageDataLocationWrapper::Function44e290, BGSPackageDataLocationWrapper::data, TypeKey44e290, TypeKey44e290::id, HeldData44e290, HeldData44e290::Slot00, HeldData44e290::Clone, ReleaseHeldData44e290, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TypeKey44e290
{
    std::uintptr_t id;
};

class HeldData44e290
{
public:
    virtual void           Slot00();
    virtual HeldData44e290* Clone();
};

void ReleaseHeldData44e290(HeldData44e290* a_data);

class BGSPackageDataLocationWrapper
{
public:
    virtual ~BGSPackageDataLocationWrapper();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual const TypeKey44e290* GetTypeKey();

    // When both wrappers hold the same kind of data, replaces our data with a clone of the other's.
    void Function44e290(BGSPackageDataLocationWrapper* a_source);

    HeldData44e290* data;
};
static_assert(offsetof(BGSPackageDataLocationWrapper, data) == 0x8, "data position");
