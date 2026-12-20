// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IUIMessageData, UIMessageDataPtr, Actor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UIMessageDataPtr::unk08, UIMessageDataPtr::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"

class Actor;

template <class>
class UIMessageDataPtr;

class IUIMessageData
{
public:
    virtual ~IUIMessageData() {}
};

template <>
class UIMessageDataPtr<Actor> : public IUIMessageData
{
public:
    UIMessageDataPtr();
    virtual ~UIMessageDataPtr() = default;

    std::uint8_t unk08[0x8];  // 08
    HandleReference unk10;  // 10
};
static_assert(sizeof(UIMessageDataPtr<Actor>) == 0x18, "the size the deleting destructor frees");
