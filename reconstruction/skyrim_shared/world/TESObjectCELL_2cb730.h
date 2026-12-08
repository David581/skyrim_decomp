// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, ExtraDataList: EXE_RTTI
// NiPoint3, x, y, z, fullName, BSSpinLock, _owningThread, _lockCount, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, cellState, autoWaterLoaded, cellDetached, pad047, extraList, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2cb730, ExtraDataList::Function1742a0, niPointZero, a_out, a_source, result: GUESS(low)
#pragma once

#include <cstdint>

class NiPoint3
{
public:
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_source) : x(a_source.x), y(a_source.y), z(a_source.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The shared zero point.
extern NiPoint3 niPointZero;

class ExtraDataList
{
public:
    // Overwrites a_out with the point its extra data holds, when it has one.
    void Function1742a0(NiPoint3& a_out) const;
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};

class TESFullName
{
public:
    virtual ~TESFullName();

    const char* fullName;  // 08
};

class BSSpinLock
{
public:
    volatile std::uint32_t _owningThread;  // 0
    volatile std::uint32_t _lockCount;     // 4
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    NiPoint3 Function2cb730() const;  // compared: 0x2cb730

    BSSpinLock    grassCreateLock;  // 30
    BSSpinLock    grassTaskLock;    // 38
    std::uint16_t cellFlags;        // 40
    std::uint16_t cellGameFlags;    // 42
    std::uint8_t  cellState;        // 44
    bool          autoWaterLoaded;  // 45
    bool          cellDetached;     // 46
    std::uint8_t  pad047;           // 47
    ExtraDataList extraList;        // 48
};
