// Source exposure: mixed (community declarations and FO4 PDB name through bscore/MemoryManager.h; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponBloodTable_4b5b30, WeaponBloodEntry_4b5b30, WeaponBloodPtr_4b5b30, WeaponBloodTraits_4b5b30, IgnorePreviousValue_4b5b30: GUESS(low) STANDIN; the engine table of weapon blood effects by fade node; the merged views of the table keep key and value without types
// WeaponBloodEffect_4b5b30: STANDIN EXE_RTTI; BSTempEffectWeaponBlood of the image, declared again because the merged BSTempEffectWeaponBlood_4b5aa0.h has its constructor out of line and no engine heap
// BSFadeNode, NiPointer, BSTempEffectManager, g_tempEffectManager, fadeNode, fade: from skyrim_shared/tempeffects/BSTempEffectWeaponBlood_4b5aa0.h, labelled there
// BSTScatterTableKernel: from bscore/BSTScatterTableKernel_12b7770.h, labelled there
// GetEffect, GetAt, SetAt, GetHash, GenerateCRCce25f0, Acquire, Release, Assign, g_bloodLifetime20b2f98, g_weaponBloodTable20b2f68, kMemoryContext5F: GUESS(low)
// Grow, key, value, pNext, object, sentinel, entries, unk*, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTScatterTableKernel_12b7770.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/tempeffects/BSTempEffectWeaponBlood_4b5aa0.h"

// The blood on a weapon, which fades with time.
class WeaponBloodEffect_4b5b30 : public BSTempEffect
{
public:
    // Holds the fade node, enables its fade and sets it to zero, then registers the effect with the manager.
    WeaponBloodEffect_4b5b30(float a_lifetime, BSFadeNode* a_fadeNode) : BSTempEffect(nullptr, a_lifetime), fadeNode(a_fadeNode), fade(0.0f)
    {
        fadeNode->SetFadeEnabled(true);
        fadeNode->SetFade(0.0f);
        g_tempEffectManager->AddEffect(this);
    }
    ~WeaponBloodEffect_4b5b30() override;         // 00
    bool             Update(float a_arg1) override;  // 28
    TEMP_EFFECT_TYPE GetType() const override;    // 2C

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiPointer<BSFadeNode> fadeNode;  // 30
    float                 fade;      // 38
    std::uint32_t         unk3C;     // 3C
};
static_assert(sizeof(WeaponBloodEffect_4b5b30) == 0x40, "WeaponBloodEffect_4b5b30 size");

// Holds one reference to an effect. The count is shared between threads, so it changes atomically; the shared
// BSTempEffect.h declares it unsigned.
class WeaponBloodPtr_4b5b30
{
public:
    WeaponBloodPtr_4b5b30() : object(nullptr) {}
    WeaponBloodPtr_4b5b30(const WeaponBloodPtr_4b5b30& a_other) : object(Acquire(a_other.object)) {}
    ~WeaponBloodPtr_4b5b30() { Release(object); }

    WeaponBloodPtr_4b5b30& operator=(WeaponBloodEffect_4b5b30* a_object)
    {
        if (object != a_object) {
            WeaponBloodEffect_4b5b30* const old = object;
            object = Acquire(a_object);
            Release(old);
        }
        return *this;
    }

    WeaponBloodPtr_4b5b30& operator=(const WeaponBloodPtr_4b5b30& a_other)
    {
        if (object != a_other.object) {
            WeaponBloodEffect_4b5b30* const old = object;
            object = Acquire(a_other.object);
            Release(old);
        }
        return *this;
    }

    // Adds a reference.
    static WeaponBloodEffect_4b5b30* Acquire(WeaponBloodEffect_4b5b30* a_object)
    {
        if (a_object) {
            // atomic: the count is shared between threads
            _InterlockedIncrement(reinterpret_cast<long*>(&a_object->_refCount));
        }
        return a_object;
    }

    // Drops a reference; the last one deletes the effect.
    static void Release(WeaponBloodEffect_4b5b30* a_object)
    {
        // atomic: the count is shared between threads
        if (a_object && _InterlockedDecrement(reinterpret_cast<long*>(&a_object->_refCount)) == 0) {
            a_object->DeleteThis();
        }
    }

    WeaponBloodEffect_4b5b30* object;  // 00
};

struct WeaponBloodEntry_4b5b30
{
    WeaponBloodEntry_4b5b30(BSFadeNode* a_key, const WeaponBloodPtr_4b5b30& a_value, WeaponBloodEntry_4b5b30* a_next) :
        key(a_key), value(a_value), pNext(a_next)
    {
    }

    BSFadeNode*              key;    // 00
    WeaponBloodPtr_4b5b30    value;  // 08
    WeaponBloodEntry_4b5b30* pNext;  // 10
};

// Names the entry type for the shared table kernel.
struct WeaponBloodTraits_4b5b30
{
    typedef WeaponBloodEntry_4b5b30 EntryType;
};

// Is told about a value before it is replaced, and does nothing.
struct IgnorePreviousValue_4b5b30
{
};

void GenerateCRCce25f0(std::uint32_t& a_hash, std::uint64_t a_key);  // callee at 0xce25f0

class WeaponBloodTable_4b5b30 : public BSTScatterTableKernel<WeaponBloodTraits_4b5b30>
{
public:
    static constexpr std::uint32_t kMemoryContext5F = 0x5F;

    static WeaponBloodEffect_4b5b30* GetEffect(BSFadeNode* a_fadeNode);  // compared: 0x4b5b30

    static std::uint32_t GetHash(BSFadeNode* const& a_key)
    {
        std::uint32_t hash;
        GenerateCRCce25f0(hash, reinterpret_cast<std::uint64_t>(a_key));
        return hash;
    }

    // Copies the value of a key; false when the key is not there.
    bool GetAt(BSFadeNode* const& a_key, WeaponBloodPtr_4b5b30& a_value) const
    {
        const std::uint32_t hash = GetHash(a_key);
        if (entries) {
            const WeaponBloodEntry_4b5b30* entry = &entries[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Stores a value under a key, in place of the one that is there.
    // noinline: the pinned image calls it at 0x4b6290
    __declspec(noinline) bool SetAt(BSFadeNode* const& a_key, const WeaponBloodPtr_4b5b30& a_value, IgnorePreviousValue_4b5b30&)
    {
        const std::uint32_t hash = GetHash(a_key);
        for (;;) {
            if (WeaponBloodEntry_4b5b30* const table = entries) {
                WeaponBloodEntry_4b5b30* const first = &table[hash & (uiSize - 1)];
                if (!first->pNext) {
                    ::new (first) WeaponBloodEntry_4b5b30(a_key, a_value, sentinel);
                    --uiFree;
                    return true;
                }
                WeaponBloodEntry_4b5b30* entry = first;
                do {
                    if (entry->key == a_key) {
                        entry->value = a_value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != sentinel);
                if (WeaponBloodEntry_4b5b30* const free = GetNewEntry(table)) {
                    WeaponBloodEntry_4b5b30* ideal = &table[GetHash(first->key) & (uiSize - 1)];
                    if (first == ideal) {
                        ::new (free) WeaponBloodEntry_4b5b30(a_key, a_value, first->pNext);
                        first->pNext = free;
                    } else {
                        while (ideal->pNext != first) {
                            ideal = ideal->pNext;
                        }
                        std::memcpy(free, first, sizeof(WeaponBloodEntry_4b5b30));
                        ideal->pNext = free;
                        ::new (first) WeaponBloodEntry_4b5b30(a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Grow();
        }
    }

    void Grow();  // callee at 0x4b6580

    WeaponBloodEntry_4b5b30* sentinel;  // 10
    void*                    unk18;     // 18
    WeaponBloodEntry_4b5b30* entries;   // 20
};
static_assert(offsetof(WeaponBloodTable_4b5b30, entries) == 0x20, "WeaponBloodTable_4b5b30::entries offset");

extern WeaponBloodTable_4b5b30 g_weaponBloodTable20b2f68;  // data at 0x20b2f68
extern float                   g_bloodLifetime20b2f98;     // data at 0x20b2f98
