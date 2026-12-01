// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: NiPointer::~NiPointer and NiRefObject::DecRefCount (declared in header).
// 0xfee050 BSCullingProcess::ClearCollectedGeometry
#include "BSCullingProcess_fee050.h"

void BSCullingProcess::ClearCollectedGeometry()
{
    collectedGeometry.Clear();
    for (int i = 0; i <= alphaGroupIndex; ++i) {
        alphaGroups.data[static_cast<std::uint32_t>(i)]->Clear();
    }
    alphaGroupIndex = -1;
}
