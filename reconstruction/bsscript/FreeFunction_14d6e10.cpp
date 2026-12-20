// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14d6e10 GetParam
// Adapted bodies: none
#include "FreeFunction_14d6e10.h"

// Writes the parameter name and type for index 0, or clears both for other indices.
void GetParam(
    const AutoPropSetFunction14d6e10* self,
    std::uint32_t                    index,
    FixedString14d6e10&              outName,
    TypeInfo14d6e10&                 outType)
{
    if (index == 0) {
        outName = g_propSetParamName14d6e10;
        outType = self->propType;
    } else {
        outName     = GetEmptyFixedString14d6e10();
        outType.raw = nullptr;
    }
}
