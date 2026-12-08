// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESContainer: EXE_RTTI
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members the code needs
// ContainerObject, TESContainer::containerObjects, TESContainer::numContainerObjects, TESContainer::allowStolenItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::SetAllowStolenItems, TESContainer::GetAllowStolenItems: GUESS(low)
#pragma once

#include <cstdint>

struct ContainerObject;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESContainer : public BaseFormComponent
{
public:
    void SetAllowStolenItems(bool a_allow);
    bool GetAllowStolenItems() const;

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");
