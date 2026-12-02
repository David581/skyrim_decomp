// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BSExtraData, ExtraHeadingTarget, ObjectRefHandle, target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetHeadingTargetRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// GetExtraData, g_invalidRefHandle, nativeHandle, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle {
    std::uint32_t nativeHandle;

    ObjectRefHandle();
    ObjectRefHandle(const ObjectRefHandle& other) = default;
};

static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size mismatch");

extern ObjectRefHandle g_invalidRefHandle;

class BSExtraData {
public:
    virtual ~BSExtraData();
    BSExtraData* unk08;
};

static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size mismatch");

class ExtraHeadingTarget : public BSExtraData {
public:
    ObjectRefHandle target;
};

static_assert(offsetof(ExtraHeadingTarget, target) == 0x10, "ExtraHeadingTarget::target offset mismatch");

class ExtraDataList {
public:
    std::uint64_t unk00;

    BSExtraData* GetExtraData(std::uint32_t type);
    ObjectRefHandle GetHeadingTargetRefHandleId();
};
