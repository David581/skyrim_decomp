// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152b6d0 CullDescriptor::CullDescriptor
#include "BSCullingProcess_152b6d0.h"

// Initializes a CullDescriptor to default values; modelled as the constructor matching CrashLogger's InitCullDescriptor fastcall ABI.
CullDescriptor::CullDescriptor()
    : unk18(nullptr),
      unk20(nullptr),
      unk28(nullptr),
      geometryListProcess(nullptr),
      unk38(nullptr),
      lightData(nullptr),
      unk50(nullptr),
      renderTargetIndex(-1),
      ringSelect(0),
      unk5D(0),
      unk5E(0),
      unk5F(0),
      unk60(1),
      unk61(false),
      unk62(0)
{
}
