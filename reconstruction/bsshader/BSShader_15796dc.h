// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BSShader, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiBoneMatrixSetterI: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();             // 00
    std::uint64_t unk08;                // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();     // 00
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI
{
public:
    BSShader();
    virtual ~BSShader();
};
