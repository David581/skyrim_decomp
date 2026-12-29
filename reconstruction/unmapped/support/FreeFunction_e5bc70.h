// Source exposure: mixed (pinned image listing, merged GRefCountImplCore.h, GString_e56050.h, FreeFunction_e5b900.cpp and FreeFunction_e5c8f0.cpp)
// Code origin: original reconstruction from the pinned image, following GRefCountImplCore.h, GString_e56050.h, FreeFunction_e5b900.cpp and FreeFunction_e5c8f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione5bc70, Nodee5bc70, Namee5bc70, Empty, header, value, present, expanded, tag, attachment, name, id, children: GUESS(low)
// CopyNodee5bc70, ResizeNodeList, node, source, list, owner, count, found, info, memory, child: GUESS(low)
// GRefCountImpl, GPtr, GArrayData, data, size, get, _ptr, AddRef, Release, AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via GRefCountImplCore.h
// GAllocDebugInfo, g_globalHeap, capacity: GUESS(low); via GRefCountImplCore.h
// GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via GString_e56050.h
// Adopt, GStringData, GetText, bits: GUESS(low); via included headers
#pragma once

#include "thirdparty/scaleform/GRefCountImplCore.h"
#include "thirdparty/scaleform/GString_e56050.h"

struct Namee5bc70 : GString
{
    Namee5bc70();  // callee at 0xcfd1b0

    // Read the string length without the high flag bit.
    bool Empty() const
    {
        const auto* header = reinterpret_cast<const GStringData*>(bits & ~std::uintptr_t(3));
        return (header->size & 0x7FFFFFFFFFFFFFFF) == 0;
    }
};

struct Nodee5bc70 : GRefCountImpl
{
    // Start a branch with the source tag and no accumulated value.
    explicit Nodee5bc70(unsigned id) : value(0), present(false), expanded(false), tag(id) {}

    Namee5bc70                     name;
    unsigned                       value;
    bool                           present;
    bool                           expanded;
    unsigned                       tag;
    GPtr<GRefCountImpl>             attachment;
    GArrayData<GPtr<Nodee5bc70>>   children;
};
static_assert(sizeof(Nodee5bc70) == 0x48, "Nodee5bc70 size");

void CopyNodee5bc70(Nodee5bc70* node, const Nodee5bc70* source);  // callee at 0xe582b0
void ResizeNodeList(GArrayData<GPtr<Nodee5bc70>>* list, const void* owner, std::size_t count);  // callee at 0xe5fbb0
bool Functione5bc70(Nodee5bc70* node, const Nodee5bc70* source);
