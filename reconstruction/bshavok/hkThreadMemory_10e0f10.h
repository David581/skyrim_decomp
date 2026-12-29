// Source exposure: mixed (the executable's run-time type information; the pinned image listing; Fallout 4 size hint; through hkMemoryAllocator_aaa830.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkThreadMemory_10e0f10: EXE_RTTI; the class is hkThreadMemory
// hkThreadMemory_10e0f10::BufRealloc: CRASHLOGGER_PDB(59818@2026.10.24); bufRealloc_140E36450 there
// a_ptrOld, a_oldNumBytes, a_reqNumBytesInOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the base class
#pragma once

#include "hkMemoryAllocator_aaa830.h"

// The merged hkThreadMemory views lack the allocator base with its buffer functions.
class hkThreadMemory_10e0f10 : public hkMemoryAllocator
{
public:
    void* BufRealloc(void* a_ptrOld, int a_oldNumBytes, int& a_reqNumBytesInOut) override;  // 05, compared: 0x10e0f10
};
