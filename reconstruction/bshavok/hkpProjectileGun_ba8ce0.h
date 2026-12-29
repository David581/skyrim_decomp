// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpProjectileGun_ba8ce0: EXE_RTTI STANDIN; hkpProjectileGun there, the address suffix is added here
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low); virtual slots by number
// reloadTimeLeft, unk08, a_timeStep, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6: GUESS(low)
// unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// The merged hkpProjectileGun declares no virtual functions but the destructor and leaves this timer unnamed.
class hkpProjectileGun_ba8ce0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05(float a_timeStep, void* a_arg2, void* a_arg3, void* a_arg4, bool a_arg5, bool a_arg6);  // 05, compared: 0xba8ce0
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A(float a_timeStep, void* a_arg2, void* a_arg3, void* a_arg4, bool a_arg5, bool a_arg6);  // 0A

    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    std::uint64_t unk18;           // 18
    std::uint64_t unk20;           // 20
    std::uint64_t unk28;           // 28
    std::uint64_t unk30;           // 30
    std::uint64_t unk38;           // 38
    float         reloadTimeLeft;  // 40
};
static_assert(offsetof(hkpProjectileGun_ba8ce0, reloadTimeLeft) == 0x40, "timer offset");
