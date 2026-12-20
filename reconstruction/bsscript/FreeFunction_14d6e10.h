// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetParam: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::Internal::AutoPropSetFunction::GetParam
// AutoPropSetFunction14d6e10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FixedString14d6e10, TypeInfo14d6e10, g_propSetParamName14d6e10, GetEmptyFixedString14d6e10, raw, propType, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class FixedString14d6e10 {
public:
    FixedString14d6e10& operator=(const FixedString14d6e10& other);

    std::uint8_t unk00[0x8];
};

struct TypeInfo14d6e10 {
    void* raw;
};

extern FixedString14d6e10 g_propSetParamName14d6e10;
const FixedString14d6e10& GetEmptyFixedString14d6e10();

struct AutoPropSetFunction14d6e10 {
    std::uint8_t    unk00[0x20];
    TypeInfo14d6e10 propType;
};

static_assert(offsetof(AutoPropSetFunction14d6e10, propType) == 0x20, "propType sits at 0x20");

// Writes the parameter name and type for index 0, or clears both for other indices.
void GetParam(
    const AutoPropSetFunction14d6e10* self,
    std::uint32_t                    index,
    FixedString14d6e10&              outName,
    TypeInfo14d6e10&                 outType);  // compared: 0x14d6e10
