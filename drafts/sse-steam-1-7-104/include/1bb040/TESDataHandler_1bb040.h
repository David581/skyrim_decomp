// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESWorldSpace, TESObjectCELL, interiorCells, NiTPrimitiveArray: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::GetCellCount: GUESS(low); as named by the merged unit reconstruction/skyrim_shared/world/TESWorldSpace_30db60.h
// TESDataHandler::CountAllCells, FormPointerArray, worldSpaces, items, capacity, count, unk14, first, last, cellCountWords, total, unk00, unk6D0, unkD20: GUESS(low)
// Adapted bodies: none copied. FormPointerArray::first and last resemble, same shape (no storage when the array is empty), the data() accessor declared in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

class TESWorldSpace
{
public:
    std::uint32_t GetCellCount() const;
};

class TESObjectCELL;

// A heap array of form pointers: storage, capacity, then the element count.
template <class T>
class FormPointerArray
{
public:
    T* const* first() const { return count == 0 ? nullptr : items; }
    T* const* last() const { return count == 0 ? nullptr : items + count; }

    T**           items;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t count;
    std::uint32_t unk14;
};
static_assert(sizeof(FormPointerArray<TESWorldSpace>) == 0x18, "a form array is 0x18 bytes");

// Only the element count of the primitive array is read here.
template <class T>
class NiTPrimitiveArray
{
public:
    std::uint8_t  unk00[0x14];
    std::uint16_t count;
    std::uint16_t unk16;
};

class TESDataHandler
{
public:
    // Counts the interior cells plus the cells of every worldspace.
    std::uint32_t CountAllCells() const;  // compared: 0x1bb040

    std::uint8_t                     unk00[0x6B8];
    // 6B8
    FormPointerArray<TESWorldSpace>  worldSpaces;
    std::uint8_t                     unk6D0[0x638];
    // D08
    NiTPrimitiveArray<TESObjectCELL> interiorCells;
};
static_assert(offsetof(TESDataHandler, worldSpaces) == 0x6B8, "the worldspace array sits at 0x6B8");
static_assert(offsetof(TESDataHandler, interiorCells) == 0xD08, "the interior cell array sits at 0xD08");
