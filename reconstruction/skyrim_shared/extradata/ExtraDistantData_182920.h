// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ExtraDistantData, ExtraDistantData::ExtraDistantData, BSExtraData, next, landNormal, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Minimal stand-in for the PDB base of this class: vtable pointer and a next link.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}  // 00

    BSExtraData* next;  // 08
};

class ExtraDistantData : public BSExtraData
{
public:
    ExtraDistantData();
    virtual ~ExtraDistantData() {}  // 00

    NiPoint3 landNormal;  // 10
};
static_assert(offsetof(ExtraDistantData, landNormal) == 0x10, "ExtraDistantData::landNormal offset");
