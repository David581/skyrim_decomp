// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, TESForm, TESChildCell, BSNavmesh, BSIntrusiveRefCounted: EXE_RTTI
// QNavmeshID, formFlags, formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unk08, unk0C, unk18: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    void* unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(0x20 == sizeof(TESForm), "form header is four pointers");

class TESChildCell
{
public:
    virtual ~TESChildCell();
};

struct BSIntrusiveRefCounted
{
    // 00
    volatile std::uint32_t refCount;
};

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();
    virtual std::uint32_t QNavmeshID() = 0;

    // 0C
    std::uint32_t unk0C;
};

class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    // The navmesh is identified by its form ID. Called through the BSNavmesh table,
    // so the compiled body reads the form ID back from the BSNavmesh sub-object.
    std::uint32_t QNavmeshID() override;  // compared: 0x4b9120
};
static_assert(0x28 == sizeof(TESForm) + sizeof(TESChildCell), "BSNavmesh part starts at 0x28");
