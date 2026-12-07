// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sky, Sky::currentWeather, Sky::lastWeather, Sky::currentWeatherPct, Sky::mode, Sky::flags, Sky::currentReferenceEffect, Sky::lastReferenceEffect, Sky::effectController, Sky::Mode, kFull, TESWeather, ReferenceEffect, ReferenceEffectController, GetHitEffectArt, NiPointer, NiRefObject, BSSimpleList: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyEffectController: EXE_RTTI
// ReferenceEffect::controller, NiRefObject::DeleteThis, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::Function4182d0, SkyEffectController::Function5db1a0, NiPointer::Assign, NiRefObject::AddReference, NiRefObject::DropReference, TESWeather::effectStartShade, TESWeather::effectEndShade, BSSimpleList::firstItem, BSSimpleList::nextNode, refCount, Slot00..Slot0B, unk00, unk10, unk58, unk1C0, unk1E0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddReference()
    {
        // shared between threads, so the count changes atomically
        _InterlockedIncrement(&refCount);
    }

    void DropReference()
    {
        // the last owner to let go deletes the object
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    long refCount;
};

template <class T>
class NiPointer
{
public:
    // callee at 0x4197b0, not compared here
    NiPointer& Assign(T* object);

    NiPointer& operator=(const NiPointer& other)
    {
        T* old = _ptr;
        T* incoming = other._ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->AddReference();
            }
            _ptr = incoming;
            if (old) {
                old->DropReference();
            }
        }
        return *this;
    }

    NiPointer& operator=(decltype(nullptr))
    {
        if (_ptr) {
            T* old = _ptr;
            _ptr = nullptr;
            old->DropReference();
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;
};

class ReferenceEffectController;

class ReferenceEffect : public NiRefObject
{
public:
    std::uint8_t unk10[0x30 - 0x10];
    // 30
    ReferenceEffectController* controller;
};
static_assert(offsetof(ReferenceEffect, controller) == 0x30, "controller sits at 30");

template <class T>
class BSSimpleList
{
public:
    BSSimpleList() : firstItem(), nextNode(nullptr) {}
    // callee at 0x419550, not compared here
    ~BSSimpleList();

    T firstItem;
    BSSimpleList* nextNode;
};

class ReferenceEffectController
{
public:
    virtual void Slot00();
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
    virtual void* GetHitEffectArt();
};

class SkyEffectController : public ReferenceEffectController
{
public:
    // callee at 0x5db1a0, not compared here; guessed to gather the effects for the hit art
    void Function5db1a0(BSSimpleList<ReferenceEffect*>& effects);
};

class TESWeather
{
public:
    std::uint8_t unk00[0x673];
    // 673
    std::uint8_t effectStartShade;
    // 674
    std::uint8_t effectEndShade;
};

class Sky
{
public:
    enum class Mode : std::int32_t
    {
        kFull = 3
    };

    void Function4182d0();  // compared: 0x4182d0

    void* unk00[0x9];
    // 048
    TESWeather* currentWeather;
    // 050
    TESWeather* lastWeather;
    std::uint8_t unk58[0x1B8 - 0x58];
    // 1B8
    float currentWeatherPct;
    // 1BC
    Mode mode;
    std::uint8_t unk1C0[0x1DC - 0x1C0];
    // 1DC
    std::uint32_t flags;
    std::uint8_t unk1E0[0x268 - 0x1E0];
    // 268
    NiPointer<ReferenceEffect> currentReferenceEffect;
    // 270
    NiPointer<ReferenceEffect> lastReferenceEffect;
    // 278
    SkyEffectController effectController;
};
static_assert(offsetof(Sky, mode) == 0x1BC, "mode sits at 1BC");
static_assert(offsetof(Sky, flags) == 0x1DC, "flags sit at 1DC");
static_assert(offsetof(Sky, effectController) == 0x278, "effect controller sits at 278");
