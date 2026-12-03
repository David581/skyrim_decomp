// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none; the list layout follows reconstruction/bscore/BSSimpleList_1d08f0.h, and the origin check reports NiPointer::NiPointer and NiPointer::~NiPointer as similar to the sibling files cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906
// TESImageSpaceModifier, BSSimpleList, ImageSpaceModifierInstance, NiPointer, ImageSpaceModifierInstance::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::RemoveCrossfade: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_TES, g_crossfadeInstance, g_nextCrossfadeInstance, g_crossfadeDuration, g_crossfadeElapsed, TESModifiersHolder, CopyFrom, DestroyNode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ImageSpaceModifierInstance
{
public:
    virtual ~ImageSpaceModifierInstance();
    virtual void DeleteThis();  // 01

    // volatile: reference count modified atomically across threads
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint8_t unk10[0x14];    // 10
    std::uint32_t flags;         // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, flags) == 0x24, "flags offset");

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            // hot path: interlocked reference count increment
            _InterlockedIncrement(&a_ptr->m_uiRefCount);
        }
    }
    ~NiPointer()
    {
        T* ptr = _ptr;
        if (ptr) {
            // hot path: interlocked reference count decrement and release
            const long count = _InterlockedDecrement(&ptr->m_uiRefCount);
            if (count == 0) {
                ptr->DeleteThis();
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
        auto* target = a_value.get();
        if (!target) {
            return;
        }
        BSSimpleList* nextNode = m_pkNext;
        if (!nextNode && !m_item) {
            return;
        }
        BSSimpleList* cur = this;
        BSSimpleList* prev = this;
        do {
            if (cur->m_item.get() == target) {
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

    T m_item;                 // 00
    BSSimpleList* m_pkNext;   // 08
};

struct TESModifiersHolder
{
    std::uint8_t unk00[0x108];
    BSSimpleList<NiPointer<ImageSpaceModifierInstance>> modifiers;  // 108
};

extern TESModifiersHolder* g_TES;
extern ImageSpaceModifierInstance* g_crossfadeInstance;
extern ImageSpaceModifierInstance* g_nextCrossfadeInstance;
extern float g_crossfadeDuration;
extern float g_crossfadeElapsed;

class TESImageSpaceModifier
{
public:
    static void RemoveCrossfade(float a_fadeDuration);  // compared: 0x2a4400
};
