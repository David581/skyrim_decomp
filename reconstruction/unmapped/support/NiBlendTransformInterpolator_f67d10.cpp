// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf67d10 NiBlendTransformInterpolator::Update1
// CI hash: 0xf67d10 ?Update1@NiBlendTransformInterpolator@@QEAA_NMPEAXAEAUNiBlendTransform@@@Z
// Adapted bodies: none.
#include "NiBlendTransformInterpolator_f67d10.h"

#include <cmath>

static inline bool NiBlendUpdateSingle(NiBlendTransformInterpolator& source, float time, void* target, NiBlendTransform& output)
{
    if (!source.getSingleTime(time)) {
        output.invalidate();
        return false;
    }
    auto child = source.singleSource;
    if (child->dispatch->update(child, time, target, output)) {
        if (output.rotation.x != -FLT_MAX) {
            auto q = output.rotation;
            float inverse = 1.0f / std::sqrt(q.w * q.w + q.x * q.x + q.y * q.y + q.z * q.z);
            q.w *= inverse;
            q.x *= inverse;
            q.y *= inverse;
            q.z *= inverse;
            output.rotation = q;
        }
        return true;
    }

    output.invalidate();
    return false;
}

// Sample one source and normalize its rotation, or blend multiple active sources.
bool NiBlendTransformInterpolator::Update1(float time, void* target, NiBlendTransform& output)
{
    bool updated = false;
    if (activeCount == 1) {
        updated = NiBlendUpdateSingle(*this, time, target, output);
    } else if (activeCount > 0) {
        prepareWeights();
        updated = blend(time, target, output);
    }
    lastTime = time;
    return updated;
}
