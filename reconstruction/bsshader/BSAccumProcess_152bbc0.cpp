// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none.
// 0x152bbc0 BSAccumProcess::DoSceneListAccumRegisterJob_1412D6FB0
#include "BSAccumProcess_152bbc0.h"

void BSAccumProcess::DoSceneListAccumRegisterJob_1412D6FB0()
{
    g_activeAccumThreadSlot = threadSlot;
    for (std::uint32_t i = 0; i < count; ++i) {
        cullingProcesses->items[i]->AccumulateGeometry(shaderAccumulator);
    }
    g_activeAccumThreadSlot = 0;
}
