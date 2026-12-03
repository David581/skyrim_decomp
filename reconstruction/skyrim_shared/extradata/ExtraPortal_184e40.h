// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ExtraPortal, ExtraPortal::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, next, portal, PointerSlot: GUESS(low); stand-in base with a vtable and a link pointer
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

class ExtraPortal : public BSExtraData
{
public:
    ExtraPortal();
    virtual ~ExtraPortal();

    PointerSlot portal;  // 10
};
static_assert(sizeof(ExtraPortal) == 0x18, "ExtraPortal size");
static_assert(offsetof(ExtraPortal, portal) == 0x10, "ExtraPortal::portal offset");
