// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLeafAnimNode, BSFadeNode: EXE_RTTI
// BSFadeNode::unk08, BSFadeNode::unk15C, BSLeafAnimNode::unk160, BSLeafAnimNode::unk164, BSLeafAnimNode::unk168, ReadFloat6c1190: GUESS(low); BSFadeNode here is a stand-in that only keeps the size of the real base
#pragma once

#include <cstddef>
#include <cstdint>

float ReadFloat6c1190();

class BSFadeNode
{
public:
    BSFadeNode();
    virtual ~BSFadeNode();

    std::uint8_t unk08[0x154];
    float        unk15C;
};

class BSLeafAnimNode : public BSFadeNode
{
public:
    BSLeafAnimNode();
    ~BSLeafAnimNode() override;

    float unk160;
    float unk164;
    float unk168;
};
static_assert(offsetof(BSLeafAnimNode, unk160) == 0x160, "unk160 position");
