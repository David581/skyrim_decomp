// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraActivateRef, BSExtraData: EXE_RTTI
// BSSimpleList, REF_ACTIVATE_DATA, item, parents, activateFlags, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins reduced to what the destructor uses
// Clear: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct REF_ACTIVATE_DATA;

template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();
    void Clear();

    T item;                  // 00
    BSSimpleList<T>* next;   // 08
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraActivateRef : public BSExtraData
{
public:
    ~ExtraActivateRef() override;

    BSSimpleList<REF_ACTIVATE_DATA*> parents;  // 10
    std::uint8_t activateFlags;                // 20
    std::uint8_t unk21;                        // 21
    std::uint16_t unk22;                       // 22
    std::uint32_t unk24;                       // 24
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");
static_assert(offsetof(ExtraActivateRef, parents) == 0x10, "ExtraActivateRef::parents position");
