// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_85edb0, Function_85edb0::Function85edb0, Target_85edb0, Block16_85edb0, BaseUpdate_8e4e40, GetId1_8610a0, GetId2_861130, Apply1_860ba0, Unk_00..Unk_05, GetBlockA, GetBlockB, unk000, block118, unk128, block148: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Block16_85edb0
{
    std::uint64_t a;
    std::uint64_t b;
};

struct Target_85edb0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void*           GetBlockA(std::uint32_t a_id);  // 30
    virtual Block16_85edb0* GetBlockB(std::uint32_t a_id);  // 38
};

class Function_85edb0
{
public:
    bool BaseUpdate_8e4e40(Target_85edb0* a_target);  // 0x8e4e40
    bool Function85edb0(Target_85edb0* a_target);     // compared: 0x85edb0

    std::uint8_t   unk000[0x118];  // 000
    Block16_85edb0 block118;       // 118
    std::uint8_t   unk128[0x20];   // 128
    Block16_85edb0 block148;       // 148
};
static_assert(offsetof(Function_85edb0, block118) == 0x118, "block118 offset");
static_assert(offsetof(Function_85edb0, block148) == 0x148, "block148 offset");
