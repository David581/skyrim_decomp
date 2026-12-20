// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14acf30 GetVarNameForStackIndex
// Adapted bodies: none
#include "FreeFunction_14acf30.h"

// Looks up the parameter name for a stack index and writes it to outName.
bool GetVarNameForStackIndex(
    const NativeFunctionStub14acf30* stub,
    std::uint32_t                    index,
    FixedString14acf30&              outName)
{
    bool valid = index < stub->params.paramCount;
    if (valid) {
        outName = stub->params.GetName(index);
    } else {
        outName = GetEmptyFixedString14acf30();
    }
    return valid;
}
