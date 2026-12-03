// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiControllerSequence: EXE_RTTI
// NiTPrimitiveSet, _data, _capacity, _size, activeSequences, AnimState, kTransSource, state, Deactivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager::Functionf52940, unk000, unk008, Unk_00 to Unk_24 (base NiObject slots this unit does not call): GUESS(low)
#pragma once

#include <cstdint>

template <class T>
class NiTPrimitiveSet
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};

class NiControllerSequence
{
public:
    enum class AnimState : std::uint32_t
    {
        kTransSource = 4
    };

    virtual void Unk_00();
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
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    std::uint8_t unk008[0x60];  // 008 name, interpolator arrays, timing and owner
    AnimState    state;         // 068
};

class NiControllerManager
{
public:
    bool Functionf52940(float a_easeOutTime);

    std::uint8_t                           unk000[0x60];     // 000 NiTimeController base and the sequence array
    NiTPrimitiveSet<NiControllerSequence*> activeSequences;  // 060
};
