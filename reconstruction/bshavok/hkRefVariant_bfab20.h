// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkRefVariant, hkRefVariant::getClass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkRefVariantDispatch, g_hkRefVariantDispatch, object: GUESS(low)
// hkRefVariantDispatch unk00, unk08, unk10, unk18, VirtualCall20: GUESS(low)
#pragma once

#include <cstddef>

// Stand-in type for the object behind the global; only the order of its virtual table is known.
class hkRefVariantDispatch
{
public:
    virtual void* unk00() = 0;                              // 00
    virtual void* unk08() = 0;                              // 08
    virtual void* unk10() = 0;                              // 10
    virtual void* unk18() = 0;                              // 18
    virtual void* VirtualCall20(void* a_object) = 0;        // 20
};

extern hkRefVariantDispatch* g_hkRefVariantDispatch;

class hkRefVariant
{
public:
    void* getClass();

    void* object;  // 00
};
static_assert(sizeof(hkRefVariant) == 0x8, "hkRefVariant size");
static_assert(offsetof(hkRefVariant, object) == 0x0, "hkRefVariant::object offset");
