// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: NiPointer::~NiPointer and NiRefObject::DecRefCount (declared in header).
// 0x1559730 BSCubeMapCamera::BSCubeMapCamera
// CI hash: 0x1559730 ??0BSCubeMapCamera@@QEAA@XZ
#include "BSCubeMapCamera_1559730.h"

BSCubeMapCamera::BSCubeMapCamera()
    : NiCamera(),
      accumulator(),
      secondAccumulator(),
      unk1B0(),
      silhouetteColor{0.0f, 0.0f, 0.0f, 0.0f}
{
    NiFrustum frustum(false);
    frustum.bOrtho = false;
    frustum.fLeft = -1.0f;
    frustum.fRight = 1.0f;
    frustum.fBottom = -1.0f;
    frustum.fTop = 1.0f;
    frustum.fNear = 1.0f;
    frustum.fFar = 2048.0f;
    viewFrustum = frustum;

    accumulator = new BSShaderAccumulator(99u);
    secondAccumulator = new BSShaderAccumulator(99u);
    unk1B0 = new NiCamera();
}
