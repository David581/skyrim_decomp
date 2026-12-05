// Source exposure: mixed (the pinned image listing; CrashLogger PDB size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Main: EXE_RTTI
// Main::Function6595c0, Main::head00, Main::suppressed, Main::gap17, ScalerOwner6595c0, ScalerOwner6595c0::Unk_00 to ScalerOwner6595c0::Unk_3F, ScalerOwner6595c0::Apply, TimerOwner6595c0, TimerOwner6595c0::Function645d60, CounterOwner6595c0, CounterOwner6595c0::Function642750, g_skipFlag32303b3, g_scalerOwner3230740, g_scalerValue3275608, g_timerOwner21a05d0, g_counterOwner31dfd70, g_counterValue3275610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScalerOwner6595c0
{
public:
    virtual ~ScalerOwner6595c0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Apply(float a_value);
};

class TimerOwner6595c0
{
public:
    void Function645d60(float a_value);
};

class CounterOwner6595c0
{
public:
    void Function642750(std::uint32_t mode);
};

extern std::uint8_t        g_skipFlag32303b3;
extern ScalerOwner6595c0*  g_scalerOwner3230740;
extern float               g_scalerValue3275608;
extern TimerOwner6595c0*   g_timerOwner21a05d0;
extern CounterOwner6595c0* g_counterOwner31dfd70;
extern std::uint32_t       g_counterValue3275610;

class Main
{
public:
    void Function6595c0();

    std::uint8_t head00[0x16];
    std::uint8_t suppressed;
};
static_assert(offsetof(Main, suppressed) == 0x16, "suppress flag offset");
