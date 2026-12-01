// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: AutoMemContext::AutoMemContext (sibling similarity noted below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// CI hash: 0x1561e40 ??_GBSBatchRenderer@@UEAAPEAXI@Z
// 0x1561e40 BSBatchRenderer::`scalar deleting destructor'
#include "BSBatchRenderer_1561e40.h"

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t context) : previous(memoryContext)
    {
        memoryContext = context;
    }

    ~AutoMemContext()
    {
        memoryContext = previous;
    }

private:
    std::uint32_t previous;
};

// The constructor emits the vftable and the scalar deleting destructor in this unit.
BSBatchRenderer::BSBatchRenderer() {}

BSBatchRenderer::~BSBatchRenderer()
{
    AutoMemContext context(32);
    ClearPasses(false);

    for (std::size_t i = 0; i < 16; ++i) {
        GeometryGroup* group = geometryGroups[i];
        if (group) {
            if (group->passList) {
                delete group->passList;
                group->passList = nullptr;
            }
            delete group;
        }
    }

    GeometryGroup* alphaGroup = alphaGeometryGroup;
    if (alphaGroup) {
        if (alphaGroup->passList) {
            delete alphaGroup->passList;
            alphaGroup->passList = nullptr;
        }
        delete alphaGroup;
    }
}
