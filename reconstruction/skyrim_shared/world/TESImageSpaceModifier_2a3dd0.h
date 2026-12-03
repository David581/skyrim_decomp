// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none; the list layout follows reconstruction/bscore/BSSimpleList_1d08f0.h, and the origin check reports NiPointer::NiPointer as similar to the sibling files cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// TESImageSpaceModifier, BSSimpleList, ImageSpaceModifierInstance, NiPointer, ImageSpaceModifierInstanceForm, ImageSpaceModifierInstanceForm::imod, ImageSpaceModifierInstance::IsForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::Remove: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_TES, TESModifiersHolder, CopyFrom, DestroyNode, VFunc02, VFunc38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESImageSpaceModifier;

class ImageSpaceModifierInstanceForm
{
public:
    std::uint8_t unk00[0x28];
    TESImageSpaceModifier* imod;  // 28
};

class ImageSpaceModifierInstance
{
public:
    virtual ~ImageSpaceModifierInstance();
    virtual void DeleteThis();                                // 01 (+0x08)
    virtual void VFunc02(); virtual void VFunc03(); virtual void VFunc04(); virtual void VFunc05();
    virtual void VFunc06(); virtual void VFunc07(); virtual void VFunc08(); virtual void VFunc09();
    virtual void VFunc10(); virtual void VFunc11(); virtual void VFunc12(); virtual void VFunc13();
    virtual void VFunc14(); virtual void VFunc15(); virtual void VFunc16(); virtual void VFunc17();
    virtual void VFunc18(); virtual void VFunc19(); virtual void VFunc20(); virtual void VFunc21();
    virtual void VFunc22(); virtual void VFunc23(); virtual void VFunc24(); virtual void VFunc25();
    virtual void VFunc26(); virtual void VFunc27(); virtual void VFunc28(); virtual void VFunc29();
    virtual void VFunc30(); virtual void VFunc31(); virtual void VFunc32(); virtual void VFunc33();
    virtual void VFunc34(); virtual void VFunc35(); virtual void VFunc36(); virtual void VFunc37();
    virtual void VFunc38();
    virtual ImageSpaceModifierInstanceForm* IsForm();         // 39 (+0x138)

    // volatile: reference count modified atomically across threads
    volatile long m_uiRefCount;  // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            // hot path: interlocked reference count increment
            _InterlockedIncrement(&_ptr->m_uiRefCount);
        }
    }
    ~NiPointer()
    {
        if (_ptr) {
            // hot path: interlocked reference count decrement and release
            const long count = _InterlockedDecrement(&_ptr->m_uiRefCount);
            if (count == 0) {
                _ptr->DeleteThis();
            }
        }
    }
    NiPointer& CopyFrom(const NiPointer& a_other);  // callee at 0x2a5410, not compared

    explicit operator bool() const { return _ptr != nullptr; }
    T* get() const { return _ptr; }

    T* _ptr;
};

template <class T>
class BSSimpleList
{
public:
    void DestroyNode(std::int32_t a_delete);  // callee at 0x2a5460, not compared

    void Remove(const T& a_value)
    {
        BSSimpleList* nextNode = m_pkNext;
        if (!nextNode && !m_item) {
            return;
        }
        BSSimpleList* cur = this;
        BSSimpleList* prev = this;
        do {
            if (cur->m_item.get() == a_value.get()) {
                break;
            }
            prev = cur;
            cur = cur->m_pkNext;
        } while (cur);
        if (!cur) {
            return;
        }
        if (cur == this) {
            if (nextNode) {
                m_pkNext = nextNode->m_pkNext;
                m_item.CopyFrom(nextNode->m_item);
                nextNode->m_pkNext = nullptr;
                nextNode->DestroyNode(1);
            } else {
                auto* old = m_item._ptr;
                if (old) {
                    m_item._ptr = nullptr;
                    // hot path: interlocked reference count decrement and release
                    const long count = _InterlockedDecrement(&old->m_uiRefCount);
                    if (count == 0) {
                        old->DeleteThis();
                    }
                }
            }
        } else {
            prev->m_pkNext = cur->m_pkNext;
            cur->m_pkNext = nullptr;
            cur->DestroyNode(1);
        }
    }

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

struct TESModifiersHolder
{
    std::uint8_t unk00[0x108];
    BSSimpleList<NiPointer<ImageSpaceModifierInstance>> modifiers;  // 108
};

extern TESModifiersHolder* g_TES;

class TESImageSpaceModifier
{
public:
    void Remove();  // compared: 0x2a3dd0
};
