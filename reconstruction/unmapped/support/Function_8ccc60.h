// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8ccc60, Function_8ccc60::Function8ccc60, Target_8ccc60, Block16_8ccc60, BaseUpdate_8e4e40, GetBlockA, GetBlockB, unk000, block118, unk128, block148: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct Block16_8ccc60
{
    std::uint64_t a;
    std::uint64_t b;
};

struct Target_8ccc60
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void*           GetBlockA(std::uint32_t a_id);  // 30
    virtual Block16_8ccc60* GetBlockB(std::uint32_t a_id);  // 38
};

class Function_8ccc60
{
public:
    bool BaseUpdate_8e4e40(Target_8ccc60* a_target);
    bool Function8ccc60(Target_8ccc60* a_target);     // compared: 0x8ccc60

    std::uint8_t   unk000[0x118];  // 000
    Block16_8ccc60 block118;       // 118
    std::uint8_t   unk128[0x20];   // 128
    Block16_8ccc60 block148;       // 148
};

static_assert(offsetof(Function_8ccc60, block118) == 0x118, "block118 offset");

static_assert(offsetof(Function_8ccc60, block148) == 0x148, "block148 offset");
