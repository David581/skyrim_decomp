// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetVarNameForStackIndex: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::Internal::NativeFunctionStub::GetVarNameForStackIndex
// NativeFunctionStub14acf30: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FixedString14acf30, ParamEntry14acf30, ParamList14acf30, GetEmptyParamName14acf30, GetEmptyFixedString14acf30, GetName, entries, paramCount, params, name, unk00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class FixedString14acf30 {
public:
    FixedString14acf30& operator=(const FixedString14acf30& other);

    std::uint8_t unk00[0x8];
};

struct ParamEntry14acf30 {
    FixedString14acf30 name;
    std::uint8_t       unk08[0x8];
};

static_assert(sizeof(ParamEntry14acf30) == 0x10, "ParamEntry14acf30 is 0x10 bytes");

const FixedString14acf30& GetEmptyParamName14acf30();
const FixedString14acf30& GetEmptyFixedString14acf30();

struct ParamList14acf30 {
    const FixedString14acf30& GetName(std::uint32_t index) const
    {
        if (index < paramCount) {
            return entries[index].name;
        }
        return GetEmptyParamName14acf30();
    }

    ParamEntry14acf30* entries;
    std::uint16_t      unk08;
    std::uint16_t      paramCount;
};

struct NativeFunctionStub14acf30 {
    std::uint8_t     unk00[0x30];
    ParamList14acf30 params;
};

static_assert(offsetof(NativeFunctionStub14acf30, params) == 0x30, "params sits at 0x30");
static_assert(offsetof(ParamList14acf30, paramCount) == 0xA, "paramCount sits at 0xA");

// Looks up the parameter name for a stack index and writes it to outName.
bool GetVarNameForStackIndex(
    const NativeFunctionStub14acf30* stub,
    std::uint32_t                    index,
    FixedString14acf30&              outName);  // compared: 0x14acf30
