// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, BGSRelationship: EXE_RTTI
// TESNPC::relationships, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size, BSTArray::clear, BSTArray::empty, BSTArray::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::Function3bebf0, TESNPC::unk000, BSTArrayHeapAllocator::Release, BSTArray::Find, BSTArray::RemoveAt: GUESS(low)
// relationship, value, index, slot, count, items, target, source, moved, itemSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();
    // Frees the element storage.
    void Release();

    // 00
    void* _data;
    // 08
    std::uint32_t _capacity;
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();

    // Moves moved items of itemSize bytes from index source down to index target.
    void RemoveElements(void* items, std::uint32_t target, std::uint32_t source, std::uint32_t moved, std::uint32_t itemSize);

    // 00
    std::uint32_t _size;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray()
    {
        if (_data) {
            Release();
            _size = 0;
        }
    }

    T* data() { return static_cast<T*>(_data); }
    bool empty() const { return _size == 0; }

    // Index of the first element equal to value, or -1.
    std::uint32_t Find(const T& value)
    {
        std::uint32_t index = static_cast<std::uint32_t>(-1);
        const std::uint32_t count = _size;
        for (std::uint32_t slot = 0; slot < count && index == static_cast<std::uint32_t>(-1); ++slot) {
            if (data()[slot] == value) {
                index = slot;
            }
        }
        return index;
    }

    // Empties the array and keeps its storage.
    void clear()
    {
        if (_data) {
            _size = 0;
        }
    }

    // Removes the element at index and closes the gap.
    void RemoveAt(std::uint32_t index)
    {
        if (_size == 1) {
            clear();
        } else {
            RemoveElements(_data, index, index + 1, _size - index - 1, sizeof(T));
            --_size;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "a heap array header is 0x18 bytes");

class BGSRelationship;

class TESNPC
{
public:
    // Removes relationship from the relationship list and frees the list once it is empty.
    void Function3bebf0(BGSRelationship* relationship);

    // 000
    std::uint8_t unk000[0x250];
    // 250
    BSTArray<BGSRelationship*>* relationships;
};
static_assert(offsetof(TESNPC, relationships) == 0x250, "the relationship list pointer sits at 0x250");
