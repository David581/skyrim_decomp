// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, GetByType, BSExtraData, ExtraBiped, biped, BipedAnim, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetBipedPointer, kBipedExtraType, header00, header08, object: GUESS(low)
// 0x1643c0 ExtraDataList::GetBipedPointer
#pragma once

#include <cstddef>
#include <cstdint>

class BipedAnim;

// Reference-holding pointer; the empty form needs no run-time construction.
template <class T>
class BSTSmartPointer
{
public:
    constexpr BSTSmartPointer() noexcept : object(nullptr) {}
    ~BSTSmartPointer();

    T* object;
};

class BSExtraData
{
public:
    // vtable pointer and the next link of the chain
    void* header00;
    BSExtraData* header08;
};

class ExtraBiped : public BSExtraData
{
public:
    // 10
    BSTSmartPointer<BipedAnim> biped;
};
static_assert(offsetof(ExtraBiped, biped) == 0x10, "biped pointer place");

constexpr std::uint32_t kBipedExtraType = 0x11;

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t type);
    const BSTSmartPointer<BipedAnim>& GetBipedPointer();  // compared: 0x1643c0
};
