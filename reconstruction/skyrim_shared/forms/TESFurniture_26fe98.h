// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESFurniture, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectACTI, TESBoundAnimObject, TESFullName, TESModelTextureSwap: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm: CRASHLOGGER_PDB(59818@2026.10.24)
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
    virtual ~BGSDestructibleObjectForm(); // 00
    std::uint64_t unk08;                  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();        // 00
};
static_assert(sizeof(BGSOpenCloseForm) == 0x08, "BGSOpenCloseForm size");

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();          // 00
};

class TESObjectACTI :
    public TESBoundAnimObject,
    public TESFullName,
    public TESModelTextureSwap,
    public BGSDestructibleObjectForm,
    public BGSOpenCloseForm,
    public BGSKeywordForm
{
public:
    virtual ~TESObjectACTI();
};

class TESFurniture : public TESObjectACTI
{
public:
    TESFurniture();
    virtual ~TESFurniture();
};
