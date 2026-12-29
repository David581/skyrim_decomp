// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through bscore/BSReadWriteLock.h; the Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshInfoMapView, TESFormView, BSNavmeshInfoMapView: EXE_RTTI; partial views of NavMeshInfoMap, TESForm and BSNavmeshInfoMap. The merged NavMeshInfoMap headers type neither the tables nor the virtual functions of BSNavmeshInfoMap
// GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfoView, navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds: CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSPrecomputedNavmeshInfoPathMap::allPaths, BSPrecomputedNavmeshInfoPathMap::infoToIndexMap, entry_type::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavInfoTable, Entry, Iterator, begin, end, GetValue, key, value, entries, capacity, cur, last, result: STANDIN GUESS(low); a partial BSTScatterTable
// NavInfoArray, NavInfoPathMap, Location, data, size, NavMeshInfoVisitor, Slot00, Visit, kContinue, unk00, unk08, unk10, unk14, unk18, unk1B, unk1C, unk20, unk28, unk79, unk7A, unk7C, unkE9, unkEA, unkEC: GUESS(low)
// a_visitor, a_info, a_infos, a_id: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:93 resembles Iterator::GetValue (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

struct BSNavmeshInfoView
{
    // About where the navmesh is.
    struct Location
    {
        float x;  // 00
        float y;  // 04
        float z;  // 08
    };

    std::uint32_t  navMeshID;            // 00
    Location       approxLocation;       // 04
    void*          connectedDoorsArray;  // 10
    std::uint32_t* adjacentMeshesArray;  // 18
    std::uint16_t  connectedDoorCount;   // 20
    std::uint16_t  adjacentMeshCount;    // 22
    float          preferredPercent;     // 24
    void*          navMesh;              // 28
    void*          bounds;               // 30
};
static_assert(offsetof(BSNavmeshInfoView, bounds) == 0x30, "bounds offset");

struct NavInfoArray
{
    BSNavmeshInfoView** data;   // 00
    std::uint64_t       unk08;  // 08
    std::uint32_t       size;   // 10
    std::uint32_t       unk14;  // 14
};
static_assert(sizeof(NavInfoArray) == 0x18, "NavInfoArray size");

template <class Key, class Value>
class NavInfoTable
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10, null in an unused entry
    };
    static_assert(sizeof(Entry) == 0x18, "NavInfoTable::Entry size");

    class Iterator
    {
    public:
        Iterator(Entry* a_cur, Entry* a_last) : cur(a_cur), last(a_last) {}
        // An iterator owns nothing.
        ~Iterator() {}

        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        // Moves to the next entry in use, or to the end.
        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < last && !cur->next);
            return *this;
        }

        // Returns the value of the current entry.
        Value GetValue() const
        {
            Value result = nullptr;
            if (cur) {
                result = cur->value;
            }
            return result;
        }

    private:
        Entry* cur;
        Entry* last;
    };

    // Returns the first entry in use, or the end.
    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* last = nullptr;
        if (entries) {
            last = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < last) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, last);
    }

    // Returns the position after the last entry.
    Iterator end() const
    {
        Entry* last = entries ? entries + capacity : nullptr;
        return Iterator(last, last);
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t unk10;     // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};

// The known ways between navmeshes.
struct NavInfoPathMap
{
    NavInfoArray                                   allPaths;        // 00
    NavInfoTable<BSNavmeshInfoView*, std::uint32_t> infoToIndexMap;  // 18
};
static_assert(sizeof(NavInfoPathMap) == 0x48, "NavInfoPathMap size");

// Receives the infos of a map one by one.
class NavMeshInfoVisitor
{
public:
    static constexpr std::int32_t kContinue = 1;

    virtual void         Slot00();
    virtual std::int32_t Visit(BSNavmeshInfoView* a_info);
};

class TESFormView
{
public:
    virtual ~TESFormView();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESFormView) == 0x20, "TESFormView size");

class BSNavmeshInfoMapView
{
public:
    virtual ~BSNavmeshInfoMapView();                                                        // 00
    virtual BSNavmeshInfoView* GetNavMeshInfoFixID(std::uint32_t a_id);                     // 01
    virtual BSNavmeshInfoView* GetNavmeshInfo(std::uint32_t a_id);                          // 02
    virtual void               GetAllNavMeshInfo(NavInfoArray* a_infos);                    // 03
    virtual void BuildListOfConnectedInfos(BSNavmeshInfoView* a_info, NavInfoArray* a_infos);  // 04
    virtual void ForEach(NavMeshInfoVisitor* a_visitor) = 0;                                // 05
};
static_assert(sizeof(BSNavmeshInfoMapView) == 0x8, "BSNavmeshInfoMapView size");

class NavMeshInfoMapView : public TESFormView, public BSNavmeshInfoMapView
{
public:
    ~NavMeshInfoMapView() override;

    void ForEach(NavMeshInfoVisitor* a_visitor) override;  // compared: 0x4c5510

    std::uint64_t                              unk28;                                // 28
    NavInfoPathMap                             precomputedNavmeshInfoPathMap;        // 30
    bool                                       updateAll;                            // 78
    std::uint8_t                               unk79;                                // 79
    std::uint16_t                              unk7A;                                // 7A
    std::uint32_t                              unk7C;                                // 7C
    NavInfoTable<std::uint32_t, BSNavmeshInfoView*> infoMap;                         // 80
    NavInfoTable<std::uint64_t, NavInfoArray*> ckNavMeshInfoMap;                     // B0, the infos of each cell
    BSReadWriteLock                            mapLock;                              // E0
    bool                                       init;                                 // E8
    std::uint8_t                               unkE9;                                // E9
    std::uint16_t                              unkEA;                                // EA
    std::uint32_t                              unkEC;                                // EC
};
static_assert(offsetof(NavMeshInfoMapView, infoMap) == 0x80, "infoMap offset");
static_assert(offsetof(NavMeshInfoMapView, ckNavMeshInfoMap) == 0xB0, "ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMapView, mapLock) == 0xE0, "mapLock offset");
static_assert(sizeof(NavMeshInfoMapView) == 0xF0, "NavMeshInfoMapView size");
