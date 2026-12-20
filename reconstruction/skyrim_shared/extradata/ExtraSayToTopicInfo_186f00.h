// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSExtraData, ExtraSayToTopicInfo: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ExtraSayToTopicInfo::unk10, ExtraSayToTopicInfo::unk38, BSExtraData::unk08, Object38::Function5ece70: GUESS(low); offsets from the image, purposes unknown
// Object38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Object38
{
public:
    void Function5ece70(void*);  // callee at 0x5ece70
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    std::uint8_t unk08[0x8];  // 08
};

class ExtraSayToTopicInfo : public BSExtraData
{
public:
    virtual ~ExtraSayToTopicInfo();

    std::uint8_t unk10[0x28];  // 10
    Object38* unk38;  // 38
};
static_assert(sizeof(ExtraSayToTopicInfo) == 0x40, "the size its deleting destructor passes to the delete");
