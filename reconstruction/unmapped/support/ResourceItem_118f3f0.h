// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ResourceItem_118f3f0, Slot01 to Slot0D, ReleaseViews, SetState, a_state, Detach, unk20, owner: GUESS(low) STANDIN
// Owner1187640, BaseResource1187640, ListNode1187640, kDetached1187640: from ResourceItem1187640.h, labelled there
#pragma once

#include "ResourceItem1187640.h"

// Another item on a list of an owner, with a virtual function that gives back what it holds.
class ResourceItem_118f3f0 : public BaseResource1187640, public ListNode1187640
{
public:
    ~ResourceItem_118f3f0() override;  // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual void Slot08();             // 08
    virtual void Slot09();             // 09
    virtual void Slot0A();             // 0A
    virtual void Slot0B();             // 0B
    virtual void Slot0C();             // 0C
    virtual void Slot0D();             // 0D
    virtual void ReleaseViews();       // 0E

    // Leaves its owner: gives back what it holds if the item is still in use, and leaves the list.
    void Detach();  // compared: 0x118f3f0

    void SetState(std::uint32_t a_state);  // callee at 0x11a45a0

    std::uint64_t unk20[9];  // 20
    Owner1187640* owner;     // 68
};
static_assert(offsetof(ResourceItem_118f3f0, owner) == 0x68, "ResourceItem_118f3f0::owner offset");
