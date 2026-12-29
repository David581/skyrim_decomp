// Source exposure: mixed (pinned image, sibling symbol names and community declarations through NiTransformInterpolator_f64090.h).
// Code origin: project reconstruction from #3262 (0de802e4ae), revised to use the shared Euler rotation fields.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf6e620 NiKeyBasedInterpolator_f6e620::GetAllocatedSize
// CI hash: 0xf6e620 ?GetAllocatedSize@NiKeyBasedInterpolator_f6e620@@QEBAIG@Z
// Adapted bodies: none
#include "NiKeyBasedInterpolator_f6e620.h"

// guess: the three count and stride pairs account for the angle tracks owned by an Euler key.
std::uint32_t NiKeyBasedInterpolator_f6e620::GetAllocatedSize(std::uint16_t channel) const
{
    if (static_cast<std::int32_t>(GetKeyType(channel)) == EulerRotationKeys::kKeyType) {
        const auto* euler = static_cast<const EulerRotationKeys*>(GetKeyArray(channel));
        std::uint32_t total = 0;
        if (euler) {
            // EulerRotationKeys covers only the accessed fields of the full rotation key.
            constexpr std::uint32_t kEulerKeySize = 88;
            total = kEulerKeySize;
            const auto* stride = euler->keyStrides;
            const auto* count = euler->keyCounts;
            std::uint64_t remaining = EulerRotationKeys::kNumAxes;
            do {
                total += *stride++ * *count++;
            } while (--remaining != 0);
        }
        return total;
    }
    return GetKeyCount(channel) * GetKeyStride(channel);
}
