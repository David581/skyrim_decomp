// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpEntity, hkpContactListener: EXE_RTTI
// ExtendedListeners, hkpEntity::AddContactListener, hkpEntity::contactListeners, hkSmallArray, hkSmallArray::data, hkSmallArray::size, hkSmallArray::capacityAndFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSmallArray::FindIndex, hkSmallArray::GetSize, hkSmallArray::Append, hkSmallArray::kCapacityBits, hkSmallArray::tail0C, hkpEntity::unk000, SmallArrayReserveMorec02080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpContactListener;
// The queue named the unit after this record; the function itself belongs to hkpEntity.
class ExtendedListeners
{
};

// Grows a small array's storage by at least one element of the given size.
void SmallArrayReserveMorec02080(void* a_smallArray, int a_elementSize);

template <class T>
class hkSmallArray
{
public:
    static constexpr std::uint16_t kCapacityBits = 0x3FFF;

    // Index of the first element equal to the probe, or -1.
    int FindIndex(const T& a_probe) const
    {
        int found = -1;
        for (int i = 0; i < GetSize(); ++i) {
            if (data[i] == a_probe) {
                found = i;
                break;
            }
        }
        return found;
    }

    void Append(const T& a_element)
    {
        if (size == (capacityAndFlags & kCapacityBits)) {
            SmallArrayReserveMorec02080(this, sizeof(T));
        }
        data[size] = a_element;
        ++size;
    }

    int GetSize() const { return size; }

    T*            data;
    std::uint16_t size;
    std::uint16_t capacityAndFlags;
    std::uint32_t tail0C;
};

class hkpEntity
{
public:
    // Puts the listener into the first emptied slot, or appends it.
    void AddContactListener(hkpContactListener* a_listener);

    std::uint8_t unk000[0x290];
    // offset 0x290
    hkSmallArray<hkpContactListener*> contactListeners;
};
static_assert(offsetof(hkpEntity, contactListeners) == 0x290, "contact listener array offset");
