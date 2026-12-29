// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; names from the FO4 symbol files, as the sibling files momusdigital/f4_decomp and momusdigital/fnv_decomp give them; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing; the layouts follow the merged NiControllerManager_f4f100.h, BSAnimGroupSequence_21ff50.h and NiControllerSequence_f55f10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager_f52bc0, NiControllerSequence_f52bc0: STANDIN EXE_RTTI; the classes without the suffix
// NiControllerSequence::name, NiControllerSequence::arraySize, NiControllerSequence::arrayGrowBy, NiControllerSequence::seqWeight, NiControllerSequence::textKeys, NiControllerSequence::cycleType, NiControllerSequence::frequency, NiControllerSequence::beginKeyTime, NiControllerSequence::endKeyTime, NiControllerSequence::lastTime, NiControllerSequence::weightedLastTime, NiControllerSequence::lastScaledTime, NiControllerSequence::owner, NiControllerSequence::state, NiControllerSequence::offset, NiControllerSequence::startTime, NiControllerSequence::endTime, NiControllerSequence::destFrame, NiControllerSequence::partnerSequence, NiControllerSequence::accumRootName, NiControllerSequence::accumRoot, NiControllerSequence::deprecatedStringPalette, NiControllerSequence::curAnimNIdx, NiControllerSequence::animNotes, NiControllerSequence::numNotes, NiControllerSequence::removableObjects, NiControllerSequence::AnimState, NiControllerSequence::AnimState::kInactive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTSet::_data, NiTSet::_capacity, NiTSet::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::interpArray, NiControllerSequence::idTagArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// tempBlendSeqs, sequenceArray, activeSequences, listener, cumulative, objectPalette: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequence::PopulatePoseSequence: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateTempBlendSequence: SYMBOLS(fo4-pdb)
// AddSequence: SYMBOLS(tesv-2013-map)
// NiTSet_f52bc0: GUESS(low) STANDIN; the class without the suffix is NiTSet in the merged NiControllerManager_f534d0.h
// SequenceSet_f52bc0, Add, Reallocate, GetSize, GetAt, newData, i, Functionf57cb0, g_emptyString331d820, g_tempBlendName1a51ef0, kTempSequenceGrowBy, SequenceStringMap_f52bc0, unk00, unk08, unk20, unk34, unk5C, unk68, unk6C, unk7C, a_ names: GUESS(low)
// uiSize, uiFree, uiLastFree, pSentinel, pTable: SYMBOLS(fo4-pdb) STANDIN
// stringMap: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

class BSAnimNote;
class NiControllerManager_f52bc0;
class NiStringPalette;
class NiTextKeyExtraData;

extern const BSFixedString g_emptyString331d820;       // data at 0x331d820
extern const char          g_tempBlendName1a51ef0[];  // text at 0x1a51ef0; the name of a sequence made only for a blend

// Declared again because no merged view has the constructor, the members up to the root name and the calls below together.
class NiControllerSequence_f52bc0 : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0
    };

    NiControllerSequence_f52bc0(const BSFixedString& a_name, std::uint32_t a_arraySize, std::uint32_t a_arrayGrowBy);  // callee at 0xf55200
    ~NiControllerSequence_f52bc0() override;  // 00

    // Takes the storage from the engine's own memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void Functionf57cb0();  // callee at 0xf57cb0
    void PopulatePoseSequence(NiControllerSequence_f52bc0* a_poseSequence, std::uint32_t a_arraySize,
                              NiControllerSequence_f52bc0* a_sequenceToSynchronize, bool a_removeInterpolators);  // callee at 0xf58510

    BSFixedString                name;                     // 10
    std::uint32_t                arraySize;                // 18
    std::uint32_t                arrayGrowBy;              // 1C
    void*                        interpArray;              // 20
    void*                        idTagArray;               // 28
    float                        seqWeight;                // 30
    std::uint32_t                unk34;                    // 34
    NiTextKeyExtraData*          textKeys;                 // 38
    std::uint32_t                cycleType;                // 40
    float                        frequency;                // 44
    float                        beginKeyTime;             // 48
    float                        endKeyTime;               // 4C
    float                        lastTime;                 // 50
    float                        weightedLastTime;         // 54
    float                        lastScaledTime;           // 58
    std::uint32_t                unk5C;                    // 5C
    NiControllerManager_f52bc0*  owner;                    // 60
    AnimState                    state;                    // 68
    float                        offset;                   // 6C
    float                        startTime;                // 70
    float                        endTime;                  // 74
    float                        destFrame;                // 78
    std::uint32_t                unk7C;                    // 7C
    NiControllerSequence_f52bc0* partnerSequence;          // 80
    BSFixedString                accumRootName;            // 88
    NiAVObject*                  accumRoot;                // 90
    NiStringPalette*             deprecatedStringPalette;  // 98
    std::int16_t                 curAnimNIdx;              // A0
    BSAnimNote**                 animNotes;                // A8
    std::uint16_t                numNotes;                 // B0
    bool                         removableObjects;         // B2
};
static_assert(offsetof(NiControllerSequence_f52bc0, owner) == 0x60, "NiControllerSequence_f52bc0::owner offset");
static_assert(offsetof(NiControllerSequence_f52bc0, accumRootName) == 0x88, "NiControllerSequence_f52bc0::accumRootName offset");
static_assert(sizeof(NiControllerSequence_f52bc0) == 0xB8, "the size the manager asks for");

// A growing set of values. Declared again because the merged set with this member brings a second NiPointer.
template <class T, class TAlloc>
class NiTSet_f52bc0
{
public:
    // Appends a_element, doubling the room of a full set first.
    void Add(const T& a_element)  // callee at 0xf534d0, compared in the merged NiControllerManager_f534d0.cpp
    {
        if (_size == _capacity) {
            Reallocate(_capacity > 0 ? 2 * _capacity : 1);
        }
        _data[_size++] = a_element;
    }

    // Moves the elements into a block for a_capacity of them.
    void Reallocate(std::uint32_t a_capacity)
    {
        if (a_capacity != _capacity) {
            T* newData;
            if (a_capacity > 0) {
                newData = TAlloc::Allocate(a_capacity);
                for (std::uint32_t i = 0; i < _size; ++i) {
                    newData[i] = _data[i];
                }
            } else {
                newData = nullptr;
            }
            TAlloc::Deallocate(_data);
            _data = newData;
            _capacity = a_capacity;
        }
    }

    std::uint32_t GetSize() const { return _size; }
    const T&      GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};
using SequenceSet_f52bc0 = NiTSet_f52bc0<NiPointer<NiControllerSequence_f52bc0>, NiTNewInterface<NiPointer<NiControllerSequence_f52bc0>>>;
static_assert(sizeof(SequenceSet_f52bc0) == 0x10, "SequenceSet_f52bc0 size");

// The map from names to sequences; the members as in the merged NiControllerManager_f4f100.h.
struct SequenceStringMap_f52bc0
{
    std::uint64_t unk00;       // 00
    std::uint32_t unk08;       // 08
    std::uint32_t uiSize;      // 0C
    std::uint32_t uiFree;      // 10
    std::uint32_t uiLastFree;  // 14
    void*         pSentinel;   // 18
    std::uint64_t unk20;       // 20
    void*         pTable;      // 28
};
static_assert(sizeof(SequenceStringMap_f52bc0) == 0x30, "SequenceStringMap_f52bc0 size");

// Declared again because the merged manager works on a sequence view without the members used here.
class NiControllerManager_f52bc0 : public NiTimeController
{
public:
    // Finds or makes a sequence to blend from and fills it with the present pose of another one.
    NiControllerSequence_f52bc0* CreateTempBlendSequence(NiControllerSequence_f52bc0* a_sequence,
                                                         NiControllerSequence_f52bc0* a_sequenceToSynchronize);  // compared: 0xf52bc0
    bool AddSequence(NiControllerSequence_f52bc0* a_sequence, const BSFixedString& a_name, bool a_storeTargets);  // callee at 0xf501f0

    NiTObjectArray<NiPointer<NiControllerSequence_f52bc0>> sequenceArray;    // 48
    NiControllerSequence_f52bc0**                          activeSequences;  // 60
    std::uint32_t                                          unk68;            // 68
    std::uint32_t                                          unk6C;            // 6C
    SequenceStringMap_f52bc0                               stringMap;        // 70
    void*                                                  listener;         // A0
    bool                                                   cumulative;       // A8
    SequenceSet_f52bc0                                     tempBlendSeqs;    // B0
    void*                                                  objectPalette;    // C0
};
static_assert(offsetof(NiControllerManager_f52bc0, sequenceArray) == 0x48, "NiControllerManager_f52bc0::sequenceArray offset");
static_assert(offsetof(NiControllerManager_f52bc0, tempBlendSeqs) == 0xB0, "NiControllerManager_f52bc0::tempBlendSeqs offset");
