// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraOcclusionShape, ExtraOcclusionShape::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, PointerSlot: GUESS(low); stand-in for a pointer member that default-constructs to null
#pragma once

#include <cstddef>
#include <cstdint>

// PointerSlot: GUESS(low); stand-in for a pointer member that default-constructs to null
struct PointerSlot
{
    PointerSlot() : ptr(nullptr) {}

    void* ptr;
};
static_assert(sizeof(PointerSlot) == 8, "PointerSlot size");

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

class ExtraOcclusionShape : public BSExtraData
{
public:
    ExtraOcclusionShape();
    virtual ~ExtraOcclusionShape();

    PointerSlot unk10;  // 10
};
static_assert(sizeof(ExtraOcclusionShape) == 0x18, "ExtraOcclusionShape size");
static_assert(offsetof(ExtraOcclusionShape, unk10) == 0x10, "ExtraOcclusionShape::unk10 offset");
