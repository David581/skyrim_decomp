// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot, GFxFocusGroupDescr: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::GetModalClip, GFxMovieRoot::AddPrePassCharacter, GFxMovieRoot::focusGroups, GFxMovieRoot::controllerGroups, GFxFocusGroupDescr::modalClip: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacterHandle, GFxASCharacter, GFxPrePassArray: STANDIN GUESS(low)
// GFxCharacterHandle::ResolveCharacter, GFxASCharacter::refCount, GFxASCharacter::Release, GFxPrePassArray::data, GFxPrePassArray::size, GFxPrePassArray::capacity, GFxPrePassArray::Reserve, GFxPrePassArray::PushBack, GFxMovieRoot::prePassChars, unk00, unk0000, unk25E0, unk2B48, unk2B5C, unk38: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

struct GFxASCharacter
{
    std::uint8_t unk00[0x08];
    // volatile: Scaleform GRefCountImplCore reference count uses volatile storage
    volatile std::int32_t refCount;

    void Release();
};
static_assert(offsetof(GFxASCharacter, refCount) == 0x08, "refCount sits at 0x08");

struct GFxCharacterHandle
{
    GFxASCharacter* ResolveCharacter(GFxMovieRoot* movieRoot);
};

struct GFxFocusGroupDescr
{
    std::uint8_t unk00[0x30];
    GFxCharacterHandle* modalClip;
    std::uint8_t unk38[0x18];
};
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr size is 0x50");
static_assert(offsetof(GFxFocusGroupDescr, modalClip) == 0x30, "modalClip sits at 0x30");

struct GFxPrePassArray
{
    void** data;
    std::size_t size;
    std::size_t capacity;

    void Reserve(void* heapAddr, std::size_t newCapacity);

    // Resizes the backing array and appends a character pointer.
    void PushBack(void* character)
    {
        std::size_t oldSize = size;
        std::size_t newSize = oldSize + 1;
        if (newSize < oldSize) {
            if (newSize < (capacity >> 1)) {
                Reserve(this, newSize);
            }
        } else if (newSize >= capacity) {
            Reserve(this, newSize + (newSize >> 2));
        }

        size = newSize;
        data[newSize - 1] = character;
    }
};
static_assert(sizeof(GFxPrePassArray) == 0x18, "GFxPrePassArray size is 0x18");

class GFxMovieRoot
{
public:
    // Resolves the active modal clip for the controller's focus group.
    void* GetModalClip(std::uint32_t controllerIdx);  // compared: 0xd486c0

    // Appends a character pointer to the display pre-pass array.
    void AddPrePassCharacter(void* character);  // compared: 0xd42ee0

    std::uint8_t unk0000[0x25C8];
    GFxPrePassArray prePassChars;
    std::uint8_t unk25E0[0x68];
    GFxFocusGroupDescr focusGroups[16];
    std::uint8_t unk2B48[0x04];
    std::uint8_t controllerGroups[16];
    std::uint8_t unk2B5C[0x94];
};
static_assert(offsetof(GFxMovieRoot, prePassChars) == 0x25C8, "prePassChars sits at 0x25C8");
static_assert(offsetof(GFxMovieRoot, focusGroups) == 0x2648, "focusGroups sits at 0x2648");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "controllerGroups sits at 0x2B4C");
static_assert(sizeof(GFxMovieRoot) == 0x2BF0, "GFxMovieRoot size is 0x2BF0");
