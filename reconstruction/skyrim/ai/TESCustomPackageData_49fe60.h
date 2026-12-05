// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference-count helpers resemble community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCustomPackageData, TESPackageData: EXE_RTTI
// BGSPackageDataNameMap, BGSPackageDataNameMap::nameMap, NameMapData, BSTSmartPointer, BSTArray, TESCustomPackageData::nameMap: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataNameMap::refs, BGSPackageDataNameMap::gap04, BGSPackageDataNameMap::Retain, BGSPackageDataNameMap::Drop, BSTSmartPointer::object, BSTArray::cells, BSTArray::unk08, TESCustomPackageData::unk08, TESCustomPackageData::unk30: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

template <class T>
class BSTArray
{
public:
    ~BSTArray();

    // 00
    T* cells;
    // 08
    std::uint64_t unk08[0x2];
};

class BGSPackageDataNameMap
{
public:
    struct NameMapData;

    // Shared between threads, so the count changes atomically.
    void Retain() { _InterlockedIncrement(&refs); }  // atomic add of one reference
    long Drop() { return _InterlockedDecrement(&refs); }  // atomic removal, returns the remaining count

    // 00
    long refs;
    // 04
    std::uint32_t gap04;
    // 08
    BSTArray<NameMapData> nameMap;
};
static_assert(0x20 == sizeof(BGSPackageDataNameMap), "name map is thirty-two bytes");

template <class T>
class BSTSmartPointer
{
public:
    // Holds the new object first, then lets go of the old one, freeing it with its last reference.
    BSTSmartPointer& operator=(T* replacement)
    {
        T* const previous = object;
        if (replacement != previous) {
            if (replacement) {
                replacement->Retain();
            }
            object = replacement;
            if (previous && previous->Drop() == 0) {
                delete previous;
            }
        }
        return *this;
    }

    // 00
    T* object;
};

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

// The package data that owns such a name map; the compared function is the smart pointer's assignment.
class TESCustomPackageData : public TESPackageData
{
public:
    // 08
    std::uint64_t unk08[0x4];
    // 28
    BSTSmartPointer<BGSPackageDataNameMap> nameMap;
    // 30
    std::uint64_t unk30[0x2];
};
static_assert(0x40 == sizeof(TESCustomPackageData), "custom package data is 0x40 bytes");
