// Source exposure: mixed (CrashLogger-derived names and layout; the sibling decompilation; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names and layout as labelled.
// hkpEntity, RemoveContactListener, contactListeners, hkpContactListener: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSmallArray, m_data, m_size, m_capacityAndFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// unk000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class hkpContactListener;

template <class T>
struct hkSmallArray
{
    T*            m_data;              // 00
    std::uint16_t m_size;              // 08
    std::uint16_t m_capacityAndFlags;  // 0A
};

struct hkpEntity
{
    std::uint8_t                      unk000[0x290];     // 000
    hkSmallArray<hkpContactListener*> contactListeners;  // 290

    void RemoveContactListener(hkpContactListener* a_listener);
};
static_assert(offsetof(hkpEntity, contactListeners) == 0x290, "hkpEntity::contactListeners offset");
