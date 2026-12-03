// Source exposure: mixed (binary-analysis of the pinned image, community PDB and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled in Precipitation_40ffe0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x40ffe0 OcclusionMapData::OcclusionMapData
#include "Precipitation_40ffe0.h"

// Allocates the occlusion camera, shader accumulator, and geometry culling process.
OcclusionMapData::OcclusionMapData()
{
    camera = new NiCamera();
    accumulator = new BSShaderAccumulator(0x63u);
    accumulator->renderMode = 0x1Cu;
    accumulator->drawDecals = false;
    accumulator->isShadowMapAccumulator = false;
    cullingProcess = new BSGeometryListCullingProcess();
    cullingProcess->recurseToGeometry = false;
    cullingProcess->doCustomCullPlanes = false;
    cullingProcess->cameraRelatedUpdates = false;
}
