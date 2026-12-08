// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MountInteraction, TESObjectREFR, TESForm, BSHandleRefObject, ExtraDataList, RefrInteraction: EXE_RTTI
// ExtraDataList::SetInteractionData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, DecRefCount, DeleteThis, TESForm::AddChange, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MountInteraction::Function73d270, MountInteraction::riderHandle, Slot01 to Slot09, HandleReference, handleBits, pointee, interaction, changeFlags, handle, out, gap00, gap14, gap30, gap78, unk08, tail2C, kChange80000000, countBits: GUESS(low)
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
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t changeFlags);  // 0A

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
    std::uint32_t tail2C;
};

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

class RefrInteraction;

class ExtraDataList
{
public:
    void SetInteractionData(RefrInteraction* interaction);

    std::uint8_t gap00[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  gap30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data sits at 0x70");

template <class T>
struct BSPointerHandle
{
    std::uint32_t handleBits;
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& handle, NiPointer<T>& out);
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

class MountInteraction
{
public:
    static constexpr std::uint32_t kChange80000000 = 0x80000000;

    // Hands the interaction to the reference the handle at 0x10 names, if it still exists.
    void Function73d270(RefrInteraction* interaction);  // compared: 0x73d270

    std::uint8_t                   gap00[0x10];
    // 10
    BSPointerHandle<TESObjectREFR> riderHandle;
    std::uint32_t                  gap14;
};
