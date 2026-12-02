// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, DeleteThis, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateMorphingJob: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount, UpdateMorphingImpl, unk0C, unk10, unk162, unk164: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFaceGenNiNode
{
public:
    virtual ~BSFaceGenNiNode();
    virtual void DeleteThis();

    void UpdateMorphingImpl(bool a_flag);
    void UpdateMorphingJob();

    volatile long refCount;
    std::uint32_t unk0C;
    std::uint64_t unk10[0x2A];
    std::uint16_t flags;
    std::uint16_t unk162;
    std::uint32_t unk164;
};

static_assert(offsetof(BSFaceGenNiNode, refCount) == 0x08, "refCount offset");
static_assert(offsetof(BSFaceGenNiNode, flags) == 0x160, "flags offset");
