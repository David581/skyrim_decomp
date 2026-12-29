// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations, CrashLogger PDB names and sibling bodies through the included headers).
// Code origin: original declarations from the pinned image listing; the asset loaders follow the merged bshavok/hkbAssetLoader_be3740.h and bshavok/BSResourceAssetLoader_be2c70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor and the destructor of hkbAssetLoader_bdec20 and FreeElements, from the merged bshavok/hkbAssetLoader_be3740.h and .cpp
// hkbAssetLoader_bdec20, BSResourceAssetLoader_bdec20, NullAssetLoader_bdec20: EXE_RTTI STANDIN; the names without the suffix
// hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkbProjectStringData::animationPath, hkbCharacter::setup, hkbCharacter::animationBindingSet, hkbCharacterSetup::animationBindingSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the views with the suffix
// Functionbdec20: GUESS(low)
// All other names of this header: GUESS(low) STANDIN; FilePath, Join and hkMemoryAllocator are labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkContainerHeapAllocator.h"
#include "../../gamebryo/nianimation/FreeFunction_546910.h"

// Loads the files a character needs. The merged class has its destructor out of line; here it is inline.
class hkbAssetLoader_bdec20
{
public:
    static constexpr std::uint32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::uint32_t kDontFree = 0x80000000;

    // Begins with one reference and an empty array that owns no storage.
    hkbAssetLoader_bdec20() :
        memSizeAndFlags(0xFFFF), referenceCount(1), elements(nullptr), size(0), capacityAndFlags(kDontFree)
    {}

    // Empties the array and frees the storage it owns, as the merged destructor does.
    virtual ~hkbAssetLoader_bdec20()
    {
        size = 0;
        if ((capacityAndFlags & kDontFree) == 0) {
            FreeElements(hkContainerHeapAllocator::getAllocator(), elements, capacityAndFlags & kCapacityMask);
        }
        elements = nullptr;
        capacityAndFlags = kDontFree;
    }

    std::uint16_t memSizeAndFlags;   // 08
    std::int16_t  referenceCount;    // 0A
    void**        elements;          // 10
    std::int32_t  size;              // 18
    std::uint32_t capacityAndFlags;  // 1C

private:
    // Gives the storage of a_capacity elements back.
    // noexcept: the image's exception data has a terminate state covering this call.
    static void FreeElements(hkMemoryAllocator& a_allocator, void** a_elements, int a_capacity) noexcept
    {
        a_allocator.BufFree(a_elements, static_cast<int>(a_capacity * sizeof(void*)));
    }
};
static_assert(sizeof(hkbAssetLoader_bdec20) == 0x20, "hkbAssetLoader_bdec20 size");

// Loads the files through the resource system of the game.
class BSResourceAssetLoader_bdec20 : public hkbAssetLoader_bdec20
{
public:
    explicit BSResourceAssetLoader_bdec20(void* a_first);  // callee at 0xbe2c70
    ~BSResourceAssetLoader_bdec20() override;              // callee at 0xbe14e0

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(BSResourceAssetLoader_bdec20) == 0x90, "BSResourceAssetLoader_bdec20 size");

// Loads nothing.
class NullAssetLoader_bdec20 : public hkbAssetLoader_bdec20
{
};

// A text of the physics library; the lowest bit of the pointer says whether the string owns it.
struct TextPointer_bdec20
{
    const char* c_str() const { return reinterpret_cast<const char*>(data & ~static_cast<std::uint64_t>(1)); }

    std::uint64_t data;  // 00
};

struct ProjectStringData_bdec20
{
    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    std::uint64_t      unk10;  // 10
    std::uint64_t      unk18;  // 18
    std::uint64_t      unk20;  // 20
    std::uint64_t      unk28;  // 28
    std::uint64_t      unk30;  // 30
    std::uint64_t      unk38;  // 38
    std::uint64_t      unk40;  // 40
    std::uint64_t      unk48;  // 48
    TextPointer_bdec20 animationPath;  // 50
};

struct ProjectData_bdec20
{
    std::uint64_t             unk00;  // 00
    std::uint64_t             unk08;  // 08
    std::uint64_t             unk10;  // 10
    std::uint64_t             unk18;  // 18
    ProjectStringData_bdec20* stringData;  // 20
};

struct AnimationBindingSet_bdec20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         bindings;      // 10
    std::int32_t  bindingCount;  // 18
};

class CharacterStringData_bdec20;

struct CharacterData_bdec20
{
    std::uint64_t               unk00;  // 00
    std::uint64_t               unk08;  // 08
    std::uint64_t               unk10;  // 10
    std::uint64_t               unk18;  // 18
    std::uint64_t               unk20;  // 20
    std::uint64_t               unk28;  // 28
    std::uint64_t               unk30;  // 30
    std::uint64_t               unk38;  // 38
    std::uint64_t               unk40;  // 40
    std::uint64_t               unk48;  // 48
    std::uint64_t               unk50;  // 50
    std::uint64_t               unk58;  // 58
    std::uint64_t               unk60;  // 60
    std::uint64_t               unk68;  // 68
    std::uint64_t               unk70;  // 70
    std::uint64_t               unk78;  // 78
    std::uint64_t               unk80;  // 80
    std::uint64_t               unk88;  // 88
    std::uint64_t               unk90;  // 90
    CharacterStringData_bdec20* stringData;  // 98
};

struct CharacterSetup_bdec20
{
    std::uint64_t               unk00;  // 00
    std::uint64_t               unk08;  // 08
    std::uint64_t               unk10;  // 10
    std::uint64_t               unk18;  // 18
    std::uint64_t               unk20;  // 20
    std::uint64_t               unk28;  // 28
    std::uint64_t               unk30;  // 30
    AnimationBindingSet_bdec20* animationBindingSet;  // 38
    CharacterData_bdec20*       data;                 // 40
};

class BehaviorGraph_bdec20;

// The character a graph moves.
class Character_bdec20
{
public:
    // Makes the set when there is none yet.
    AnimationBindingSet_bdec20* GetOrMakeAnimationBindingSet();  // callee at 0xad7d40

    // The character's own set comes before the one of its setup.
    const AnimationBindingSet_bdec20* GetAnimationBindingSet() const
    {
        if (animationBindingSet) {
            return animationBindingSet;
        }
        if (setup) {
            return setup->animationBindingSet;
        }
        return nullptr;
    }

    std::uint64_t               unk00;  // 00
    std::uint64_t               unk08;  // 08
    std::uint64_t               unk10;  // 10
    std::uint64_t               unk18;  // 18
    std::uint64_t               unk20;  // 20
    std::uint64_t               unk28;  // 28
    std::uint64_t               unk30;  // 30
    std::uint64_t               unk38;  // 38
    std::uint64_t               unk40;  // 40
    std::uint64_t               unk48;  // 48
    CharacterSetup_bdec20*      setup;                // 50
    BehaviorGraph_bdec20*       behaviorGraph;        // 58
    ProjectData_bdec20*         projectData;          // 60
    AnimationBindingSet_bdec20* animationBindingSet;  // 68
};
static_assert(offsetof(Character_bdec20, animationBindingSet) == 0x68, "animationBindingSet offset");

// guess: loads the animations that the string data names into the set.
void Functionbe5db0(CharacterStringData_bdec20* a_strings, AnimationBindingSet_bdec20* a_set, hkbAssetLoader_bdec20* a_loader, BehaviorGraph_bdec20* a_graph, const char* a_path, void* a_store, void* a_last);  // callee at 0xbe5db0

void Functionbe4800(BehaviorGraph_bdec20* a_graph, Character_bdec20* a_character, void* a_store);  // callee at 0xbe4800

// Loads the animations of a character; returns how many it has afterwards.
std::int32_t Functionbdec20(const char* a_folder, Character_bdec20* a_character, bool a_loadFiles, void* a_store, void* a_source);  // compared: 0xbdec20
