// Source exposure: mixed (thirdparty/scaleform/GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddd540 GASBitmapFilterObject::GASBitmapFilterObject
// CI hash: 0xddd540 ??0GASBitmapFilterObject@@QEAA@PEAVGASEnvironment@@II@Z
// Adapted bodies: none.
#include "GASBitmapFilterObject_ddd540.h"

// A filter starts out as a blur of five by five in one pass; its class says which kind and which mode it has.
GASBitmapFilterObject::GASBitmapFilterObject(GASEnvironment* a_environment, std::uint32_t a_filterType, std::uint32_t a_mode) :
    GASObject(a_environment)
{
    filter.filterType = static_cast<std::uint8_t>(a_filterType);
    filter.blurFilterParams.mode = a_mode;
}
