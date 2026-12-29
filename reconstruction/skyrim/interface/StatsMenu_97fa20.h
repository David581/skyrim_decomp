// Source exposure: mixed (community headers; names of the 2013 linker map; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// StatsMenu: EXE_RTTI; a partial view that names the members this function uses
// UpdateStarText_97fa20: EXE_RTTI STANDIN; UpdateStarText of the 2013 map, which has internal linkage there
// ShowPerkText, StatsNode, ForEach: SYMBOLS(tesv-2013-map)
// GFxMovieView_97fa20: GUESS(low) STANDIN; the names of its methods and values are those of GFxMovie in the community headers
// SetVariableArray, SetVariableArraySize, Invoke, SetVarType, kSticky, SetArrayType, kValue, StatsNode::IncRef, ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer_97fa20, NiPointer_97fa20, StatsNodeArray_97fa20, CountedCamera_97fa20, DeleteThis, DecRef, refCount, names, data, node, last, values, camera, nodes, Functiond00200, g_perkNamesPath1980498, g_updatePerkTextPath19804b0, SlotNN, unkNN, a_show, a_visitor, a_node, a_values, a_camera, a_script, a_format: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSScrapArray_109bec0.h"
#include "bscore/ThreadScrapBlock_3280e0.h"
#include "skyrim/interface/IMenu_116ef00.h"

// The movie view, continued up to the call of a script method.
class GFxMovieView_97fa20 : public GFxMovieView
{
public:
    enum class SetVarType : std::uint32_t
    {
        kSticky = 1
    };

    enum class SetArrayType : std::uint32_t
    {
        kValue = 5
    };

    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    // slot 0x12
    virtual bool SetVariableArray(SetArrayType a_type, const char* a_pathToVar, std::uint32_t a_index, const void* a_data, std::uint32_t a_count, SetVarType a_setType);
    // slot 0x13
    virtual bool SetVariableArraySize(const char* a_pathToVar, std::uint32_t a_count, SetVarType a_setType);
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    // slot 0x17
    virtual bool Invoke(const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_numArgs);

    bool Functiond00200(const char* a_script, const char* a_format, ...);  // callee at 0xd00200; presumably calls the named script function with arguments that the format describes
};

// One star of a constellation.
class StatsNode
{
public:
    // Counts one more holder.
    void IncRef()
    {
        // atomic, as every change of this count
        _InterlockedIncrement(&refCount);
    }

    std::uint64_t unk00[4];  // 00
    // volatile: the interlocked intrinsic takes a volatile long
    volatile long refCount;  // 20
};
static_assert(offsetof(StatsNode, refCount) == 0x20, "StatsNode::refCount offset");

// A counted pointer to an object that counts its own holders.
template <class T>
class BSTSmartPointer_97fa20
{
public:
    BSTSmartPointer_97fa20(const BSTSmartPointer_97fa20& a_other) : _ptr(a_other._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }
    ~BSTSmartPointer_97fa20();  // not used here: the visitor destroys the pointer it takes

    T* _ptr;  // 00
};

// Whether a walk over an array goes on.
enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

// The stars of all constellations.
class StatsNodeArray_97fa20 : public BSTArray<BSTSmartPointer_97fa20<StatsNode>>
{
public:
    // Hands the nodes to the visitor in order until it asks to stop.
    template <class Visitor>
    void ForEach(Visitor& a_visitor)
    {
        if (_size != 0) {
            BSTSmartPointer_97fa20<StatsNode>*       node = begin();
            BSTSmartPointer_97fa20<StatsNode>* const last = node + _size;
            for (; node != last; ++node) {
                if (a_visitor(*node) != ForEachResult::kContinue) {
                    break;
                }
            }
        }
    }
};
static_assert(sizeof(StatsNodeArray_97fa20) == 0x18, "StatsNodeArray_97fa20 size");

// The head of a counted engine object.
class CountedCamera_97fa20
{
public:
    virtual ~CountedCamera_97fa20();  // 00
    virtual void DeleteThis();        // 01

    // Drops one holder; the last one deletes the object.
    void DecRef()
    {
        // atomic, as every change of this count
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsic takes a volatile long
    volatile long refCount;  // 08
};

// A counted pointer to the camera.
class NiPointer_97fa20
{
public:
    ~NiPointer_97fa20()
    {
        if (_ptr) {
            _ptr->DecRef();
        }
    }

    CountedCamera_97fa20* _ptr;  // 00
};

// Collects the texts of the stars that the camera sees, as values for the movie.
class UpdateStarText_97fa20
{
public:
    UpdateStarText_97fa20(BSTArray<GFxValue>& a_values, NiPointer_97fa20& a_camera);  // callee at 0x981940

    // Gives back the copies of the names, which the values only point to.
    ~UpdateStarText_97fa20()
    {
        for (std::uint32_t i = 0; i < names._size; ++i) {
            char** const data = static_cast<char**>(names._data);
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(data[i]);
        }
    }  // callee at 0x981f30

    virtual ForEachResult operator()(BSTSmartPointer_97fa20<StatsNode> a_node);  // 00

    BSScrapArray<char*> names;   // 08
    BSTArray<GFxValue>  values;  // 28
    NiPointer_97fa20    camera;  // 40
    std::uint32_t       unk48;   // 48
};
static_assert(offsetof(UpdateStarText_97fa20, values) == 0x28, "UpdateStarText_97fa20::values offset");
static_assert(sizeof(UpdateStarText_97fa20) == 0x50, "UpdateStarText_97fa20 size");

// The path of the array of perk names in the movie, and that of the method that shows them.
extern const char g_perkNamesPath1980498[];        // rva: 0x1980498
extern const char g_updatePerkTextPath19804b0[];  // rva: 0x19804b0

// The menu with the skill constellations.
class StatsMenu : public IMenu
{
public:
    void ShowPerkText(bool a_show);  // compared: 0x97fa20

    // The movie of this menu.
    GFxMovieView_97fa20* GetMovieView() const { return static_cast<GFxMovieView_97fa20*>(uiMovie._ptr); }

    std::uint64_t         unk030[2];   // 030
    NiPointer_97fa20      camera;      // 040
    std::uint64_t         unk048[79];  // 048
    StatsNodeArray_97fa20 nodes;       // 2C0
    BSTArray<GFxValue>    values;      // 2D8
};
static_assert(offsetof(StatsMenu, camera) == 0x40, "StatsMenu::camera offset");
static_assert(offsetof(StatsMenu, nodes) == 0x2C0, "StatsMenu::nodes offset");
static_assert(offsetof(StatsMenu, values) == 0x2D8, "StatsMenu::values offset");
