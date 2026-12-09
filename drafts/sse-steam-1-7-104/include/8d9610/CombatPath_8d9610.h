// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, Actor, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, DecRefCount, DeleteThis, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::Function8d9610, CombatPath::Function8d96b0, CombatPath::targetHandle, Actor::motion, ActorMotion, ActorMotion::Function11d6a50, handleBits, pointee, elapsed, amount, gap00, gap08, gap30, unk08, unk2C, unkC4, unk14, countBits: GUESS(low)
// Adapted bodies: none copied. The reference release resembles, same shape, the BSHandleRefObject reference release of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), which was not opened; it was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Resemblance: NiPointer::~NiPointer resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the low ten bits hold the count; the object goes when they reach zero
        if ((_InterlockedDecrement(&countBits) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // 08
    long          countBits;
    std::uint32_t unk2C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t gap30[0x68];
};
static_assert(0x98 == sizeof(TESObjectREFR), "reference size");

// The movement state an actor carries at 0xC0.
class ActorMotion
{
public:
    float Function11d6a50(float elapsed) const;
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t gap08[0x28];
    // C0
    ActorMotion  motion;
    std::uint8_t unkC4[0x4];
};
static_assert(offsetof(Actor, motion) == 0xC0, "the motion state sits at 0xC0");

template <class T>
class NiPointer
{
public:
    NiPointer() = default;
    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    explicit operator bool() const { return pointee != nullptr; }
    T*       operator->() const { return pointee; }

    T* pointee{ nullptr };
};

template <class T>
struct BSPointerHandle;

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& handle, NiPointer<T>& out);
};

template <class T>
struct BSPointerHandle
{
    std::uint32_t handleBits;
};

// A held reference to the object a handle names, or nothing.
template <class T>
class HandleReference : public NiPointer<T>
{
public:
    explicit HandleReference(const BSPointerHandle<T>& handle)
    {
        BSPointerHandleManagerInterface<T>::GetSmartPointer(handle, *this);
    }
};

class CombatPath
{
public:
    // Feeds the actor's motion over the elapsed time to the path, when the actor still exists.
    void Function8d9610(float elapsed);  // compared: 0x8d9610

    void Function8d96b0(float amount);

    std::uint8_t                    gap00[0x10];
    // 10
    BSPointerHandle<Actor>          targetHandle;
    std::uint32_t                   unk14;
};
