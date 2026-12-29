// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written after the merged 0xb1d0f0 (bshavok/hkbGeneratorTransitionEffectInternalState_b1d0f0), which creates another class the same way
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTraceStream: EXE_RTTI
// hkTraceStream::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk18, titles, EmptyArrayc28150: GUESS(low); titles is an array of unknown elements
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// An array that starts empty and owns no storage; the shared hkArray has no constructor.
template <class T>
struct EmptyArrayc28150 : public hkArray<T>
{
    EmptyArrayc28150()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// A partial view of hkTraceStream; the type information gives it a second, empty base, which is left out.
class hkTraceStream : public hkReferencedObjectInlineView
{
public:
    hkTraceStream()
    {
        unk10 = nullptr;
        unk18 = 0;
    }
    ~hkTraceStream() override;

    // Takes the block from the calling thread's heap and notes its size in it; the constructor overwrites the note.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObjectInlineView*>(AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    // Makes a new trace stream without a target in the calling thread's heap.
    static hkTraceStream* Create();  // compared: 0xc28150

    void*                  unk10;   // 10
    std::int32_t           unk18;   // 18
    EmptyArrayc28150<void> titles;  // 20
};
static_assert(offsetof(hkTraceStream, titles) == 0x20, "array offset");
static_assert(sizeof(hkTraceStream) == 0x30, "the size that is asked for");
