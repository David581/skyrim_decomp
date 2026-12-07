// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::GetTotalObjectCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefLeaff009d0: GUESS(low); a NiObject leaf with no members of its own; CrashLogger names this destructor NiAVObjectPalette::dtor
// NiAVObjectPalette: CRASHLOGGER_PDB(59818@2026.10.24)
// totalObjects, unk0C: GUESS(low); the count GetTotalObjectCount returns, and the padding after the count
#pragma once
#include <cstdint>

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject();

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;               // 0C

    // volatile: the live-object count is changed by interlocked operations from several threads
    static volatile long totalObjects;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size differs from the community header");

class NiObject : public NiRefObject
{
};

class RefLeaff009d0 : public NiObject
{
public:
    RefLeaff009d0();
    ~RefLeaff009d0() override;
};
static_assert(sizeof(RefLeaff009d0) == 0x10, "RefLeaff009d0 size differs from the size its destructor frees");
