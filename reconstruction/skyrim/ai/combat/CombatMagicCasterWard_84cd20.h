// Source exposure: mixed (CrashLogger PDB layout and names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterWard, CombatMagicCasterWard::CombatMagicCasterWard, CombatMagicCaster, CombatObject, NiRefObject, AITimer, MagicItem, inventoryItem, magicItem, cooldownTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, CombatInventoryItemMagic, refCount, pad0C, ms_uiObjects, IncRefCount, DecRefCount, m_pObject, GetMagicItem, elapsed, duration: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    NiRefObject()
        : refCount(0)
    {
        // Increment the global live reference-counted object counter atomically.
        _InterlockedIncrement(&ms_uiObjects);
    }

    virtual ~NiRefObject();

    void IncRefCount()
    {
        // Increment the intrusive object reference count atomically.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount();

    static volatile long ms_uiObjects;

    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    CombatObject() {}
    virtual ~CombatObject();
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object)
        : m_pObject(a_object)
    {
        if (m_pObject) {
            m_pObject->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (m_pObject) {
            m_pObject->DecRefCount();
        }
    }

    T* operator->() const
    {
        return m_pObject;
    }

    T* m_pObject;
};

struct MagicItem;

class CombatInventoryItemMagic : public CombatObject
{
public:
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual MagicItem* GetMagicItem();  // 16 (0xB0)
};

struct AITimer
{
    AITimer()
        : elapsed(0.0f)
        , duration(0.0f)
    {
    }

    float elapsed;   // 00
    float duration;  // 04
};
static_assert(sizeof(AITimer) == 0x08, "AITimer size");

class CombatMagicCaster : public CombatObject
{
public:
    explicit CombatMagicCaster(CombatInventoryItemMagic* a_item)
        : inventoryItem(a_item)
        , magicItem(inventoryItem->GetMagicItem())
    {
    }

    virtual ~CombatMagicCaster();

    NiPointer<CombatInventoryItemMagic> inventoryItem;  // 10
    MagicItem* magicItem;                               // 18
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "inventoryItem offset");
static_assert(offsetof(CombatMagicCaster, magicItem) == 0x18, "magicItem offset");
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");

class CombatMagicCasterWard : public CombatMagicCaster
{
public:
    explicit CombatMagicCasterWard(CombatInventoryItemMagic* a_item);  // compared: 0x84cd20
    virtual ~CombatMagicCasterWard();

    AITimer cooldownTimer;  // 20
};
static_assert(offsetof(CombatMagicCasterWard, cooldownTimer) == 0x20, "cooldownTimer offset");
static_assert(sizeof(CombatMagicCasterWard) == 0x28, "CombatMagicCasterWard size");
