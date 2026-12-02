// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0xfeda70 BSCullingProcess::Process1
#include "BSCullingProcess_feda70.h"

namespace {
inline bool HasFlagBit(std::uint32_t flags, unsigned int bit)
{
    return ((flags >> bit) & 1u) != 0;
}
}  // namespace

void BSCullingProcess::Process1(NiAVObject* object, std::uint32_t alphaGroupIndex)
{
    constexpr unsigned int alwaysDrawBit = 11;
    constexpr unsigned int preProcessedBit = 12;
    constexpr unsigned int notVisibleBit = 20;
    constexpr std::uint32_t accumulatedMask = 0x04000000u;

    if (object->worldBound.radiusRaw == 0 && !HasFlagBit(object->flags, alwaysDrawBit)) {
        return;
    }

    const BSCPCullingType mode = cullMode;
    const bool recurse = recurseToGeometry;

    if (mode != BSCPCullingType::kAllFail && mode != BSCPCullingType::kAllPass) {
        const std::uint32_t objFlags = object->flags;
        if (HasFlagBit(objFlags, preProcessedBit) && !ignorePreprocess &&
            mode != BSCPCullingType::kForceMultiBoundsNoUpdate) {
            const bool notVisible = HasFlagBit(objFlags, notVisibleBit);
            if (!recurse) {
                if (!notVisible) {
                    methods->appendObject(this, object, alphaGroupIndex);
                }
            } else if (!notVisible) {
                object->methods->visitVisible(object, this, alphaGroupIndex);
                if (updateAccumulateFlag) {
                    object->flags |= accumulatedMask;
                }
            } else if (updateAccumulateFlag) {
                object->flags &= ~accumulatedMask;
            }
            return;
        }

        if (compoundFrustum && compoundFrustum->freeOp != 0 && mode != BSCPCullingType::kIgnoreMultiBounds) {
            if (!HasFlagBit(objFlags, alwaysDrawBit)) {
                std::uint32_t savedPlaneStates[256];
                compoundFrustum->GetActivePlaneState(savedPlaneStates, 256);
                const std::uint32_t savedActivePlanes = activePlanes;
                const bool skipView = compoundFrustum->skipViewFrustum;

                if (!recurse) {
                    if ((skipView || methods->testBound(this, &object->worldBound)) &&
                        compoundFrustum->Process(object)) {
                        methods->appendObject(this, object, alphaGroupIndex);
                    }
                } else {
                    if ((skipView || methods->testBound(this, &object->worldBound)) &&
                        compoundFrustum->Process(object)) {
                        object->methods->visitVisible(object, this, alphaGroupIndex);
                        if (updateAccumulateFlag) {
                            object->flags |= accumulatedMask;
                        }
                    } else if (updateAccumulateFlag) {
                        object->flags &= ~accumulatedMask;
                    }
                }

                compoundFrustum->SetActivePlaneState(savedPlaneStates, 256);
                activePlanes = savedActivePlanes;
            } else if (!recurse) {
                methods->appendObject(this, object, alphaGroupIndex);
            } else {
                object->methods->visitVisible(object, this, alphaGroupIndex);
                if (updateAccumulateFlag) {
                    object->flags |= accumulatedMask;
                }
            }
            return;
        }

        const bool alwaysDraw = HasFlagBit(objFlags, alwaysDrawBit);
        if (!recurse) {
            if (alwaysDraw || activePlanes == 0 || methods->testBound(this, &object->worldBound)) {
                methods->appendObject(this, object, alphaGroupIndex);
            }
        } else if (alwaysDraw || activePlanes == 0) {
            object->methods->visitVisible(object, this, alphaGroupIndex);
            if (updateAccumulateFlag) {
                object->flags |= accumulatedMask;
            }
        } else {
            CullNodeAgainstFrustum(object, alphaGroupIndex);
        }
        return;
    }

    if (mode == BSCPCullingType::kAllPass) {
        if (!recurse) {
            methods->appendObject(this, object, alphaGroupIndex);
        } else {
            object->methods->visitVisible(object, this, alphaGroupIndex);
            if (updateAccumulateFlag) {
                object->flags |= accumulatedMask;
            }
        }
    } else if (recurse && updateAccumulateFlag) {
        object->flags &= ~accumulatedMask;
    }
}
