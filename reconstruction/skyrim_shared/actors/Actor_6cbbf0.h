// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESForm, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder: EXE_RTTI; base classes and offsets as shown by the image RTTI
// IAnimationGraphManagerHolder::GetGraphVariableImpl3, BSFixedString, Actor::GetVoiceRecoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsVoiceFree6cbbf0, Actor::flags204, AnimationNames1544f0, AnimationNames1544f0::unk00, AnimationNames1544f0::graphVariable, GetAnimationNames1544f0, TestBit, TESForm::unk08, BSHandleRefObject::unk08, BSTEventSink::unk00, IAnimationGraphManagerHolder::Slot01 to IAnimationGraphManagerHolder::Slot11, data, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint8_t unk08[0x8];
};

class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

struct AnimationNames1544f0
{
    std::uint8_t  unk00[0x328];
    BSFixedString graphVariable;
};
static_assert(offsetof(AnimationNames1544f0, graphVariable) == 0x328, "graph variable name offset");

AnimationNames1544f0* GetAnimationNames1544f0();

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class Actor : public TESForm, public BSHandleRefObject, public BSTEventSink, public IAnimationGraphManagerHolder
{
public:
    bool  IsVoiceFree6cbbf0();
    float GetVoiceRecoveryTime();

    std::uint8_t  unk40[0x1C4];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor, flags204) == 0x204, "flag word offset");
