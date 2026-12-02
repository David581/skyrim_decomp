// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB; base sizes from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk10, unk18, unk20, unk28, unk30 (padding members): GUESS(low)
#pragma once

#include <cstdint>

class TESBoundAnimObject
{
public:
    virtual ~TESBoundAnimObject();      // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESFullName
{
public:
    virtual ~TESFullName();             // 00
    std::uint64_t unk08;                // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();     // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
    std::uint64_t unk30;                // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // 00
    std::uint64_t unk08;                   // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();        // 00
};
static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm size");

// The destructor's adjustor thunk for the BGSOpenCloseForm base sits at offset 0x88,
// which is the sum of the four bases declared before it.
class TESObjectDOOR :
    public TESBoundAnimObject,          // 00
    public TESFullName,                 // 30
    public TESModelTextureSwap,         // 40
    public BGSDestructibleObjectForm,   // 78
    public BGSOpenCloseForm             // 88
{
public:
    TESObjectDOOR();
    virtual ~TESObjectDOOR();           // 00
};
static_assert(sizeof(TESBoundAnimObject) + sizeof(TESFullName) + sizeof(TESModelTextureSwap) +
              sizeof(BGSDestructibleObjectForm) == 0x88, "BGSOpenCloseForm base offset");
