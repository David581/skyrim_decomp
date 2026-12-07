// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::CheckProcessFlag6abaa0, Actor::Fill_01 to Actor::Probe48, Actor::head00, Actor::process, ProcessState6abaa0, ProcessData6abaa0, ProcessTarget6abaa0, GetProcessState1c8530, TestBit, Probe48, flags, gap500, hasTarget, head08, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class ProcessTarget6abaa0;

struct ProcessState6abaa0
{
    std::uint8_t         head00[0x4F8];
    ProcessTarget6abaa0* target;
    std::uint8_t         gap500[0xC5B - 0x500];
    std::uint8_t         hasTarget;
};

struct ProcessData6abaa0
{
    std::uint8_t  head00[0x164];
    std::uint32_t flags;
};

ProcessState6abaa0* GetProcessState1c8530();

class Actor
{
public:
    virtual ~Actor();
    virtual void Fill_01();
    virtual void Fill_02();
    virtual void Fill_03();
    virtual void Fill_04();
    virtual void Fill_05();
    virtual void Fill_06();
    virtual void Fill_07();
    virtual void Fill_08();
    virtual void Fill_09();
    virtual void Fill_0A();
    virtual void Fill_0B();
    virtual void Fill_0C();
    virtual void Fill_0D();
    virtual void Fill_0E();
    virtual void Fill_0F();
    virtual void Fill_10();
    virtual void Fill_11();
    virtual void Fill_12();
    virtual void Fill_13();
    virtual void Fill_14();
    virtual void Fill_15();
    virtual void Fill_16();
    virtual void Fill_17();
    virtual void Fill_18();
    virtual void Fill_19();
    virtual void Fill_1A();
    virtual void Fill_1B();
    virtual void Fill_1C();
    virtual void Fill_1D();
    virtual void Fill_1E();
    virtual void Fill_1F();
    virtual void Fill_20();
    virtual void Fill_21();
    virtual void Fill_22();
    virtual void Fill_23();
    virtual void Fill_24();
    virtual void Fill_25();
    virtual void Fill_26();
    virtual void Fill_27();
    virtual void Fill_28();
    virtual void Fill_29();
    virtual void Fill_2A();
    virtual void Fill_2B();
    virtual void Fill_2C();
    virtual void Fill_2D();
    virtual void Fill_2E();
    virtual void Fill_2F();
    virtual void Fill_30();
    virtual void Fill_31();
    virtual void Fill_32();
    virtual void Fill_33();
    virtual void Fill_34();
    virtual void Fill_35();
    virtual void Fill_36();
    virtual void Fill_37();
    virtual void Fill_38();
    virtual void Fill_39();
    virtual void Fill_3A();
    virtual void Fill_3B();
    virtual void Fill_3C();
    virtual void Fill_3D();
    virtual void Fill_3E();
    virtual void Fill_3F();
    virtual void Fill_40();
    virtual void Fill_41();
    virtual void Fill_42();
    virtual void Fill_43();
    virtual void Fill_44();
    virtual void Fill_45();
    virtual void Fill_46();
    virtual void Fill_47();
    // Slot 0x48; the argument is the state's target pointer, or null.
    virtual bool Probe48(ProcessTarget6abaa0* a_target);

    bool CheckProcessFlag6abaa0();

    std::uint8_t       head08[0x1F8 - 0x08];
    ProcessData6abaa0* process;
};
static_assert(offsetof(Actor, process) == 0x1F8, "process pointer offset");
