// Source exposure: mixed (sibling sources; the pinned image listing; merged units of this project).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: NiBlendAccumTransformInterpolator::UpdateSingle from the StoreSingleValue of the cited Fallout: New Vegas sibling; its CalculateSingleValue from reconstruction/unmapped/support/NiBlendAccumTransformInterpolator_f6c1c0.cpp, which adapts the cited Fallout 4 sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendaccumtransforminterpolator.cpp:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f2.cpp:81
// NiBlendAccumTransformInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendAccumTransformInterpolator::UpdateSingle, BlendAccumTarget, BlendAccumTransform, a_time, a_target, a_value: GUESS(low); as in the merged unmapped/support/NiBlendAccumTransformInterpolator_f6b080.h
// m_bReset: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiBlendAccumTransformInterpolator::CalculateSingleValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body follows the merged f6c1c0 unit
// flags, singleIndex, items, singleTime, accumulated, entries, unk<offset>: GUESS(low) STANDIN; partial view, the words of the merged f6c1c0 and NiBlendInterpolator units
// g_blendInvalidTime: GUESS(low); as in the merged NiBlendInterpolator_f6d060.h
// AccumulatedTransform_f6c1c0, AccumulationEntry_f6c1c0, InterpItem_f6c1c0, NiInterpolator_f6c1c0, Functionf5fce0, Functionf5fe60, invalid, time, current, previous, interpolator, GetActiveTimeRange, Update: from unmapped/support/NiBlendAccumTransformInterpolator_f6c1c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/NiBlendAccumTransformInterpolator_f6c1c0.h"

class BlendAccumTarget;

extern const float g_blendInvalidTime;  // 0x1a52964, the time that stands for none

// The transform the blend hands back.
struct BlendAccumTransform : public AccumulatedTransform_f6c1c0
{
};

// Partial view of the accumulating blend interpolator.
class NiBlendAccumTransformInterpolator
{
public:
    // Gives the movement of the only interpolator, added to what was accumulated before it.
    bool UpdateSingle(float a_time, BlendAccumTarget* a_target, BlendAccumTransform& a_value);  // compared: 0xf6b530

    // Accumulates the single interpolator's motion up to a time; going back in time adds one whole cycle first.
    void CalculateSingleValue(float a_time, BlendAccumTarget* a_target)
    {
        NiInterpolator_f6c1c0*    child = items[singleIndex].interpolator;
        AccumulationEntry_f6c1c0& entry = entries[singleIndex];
        if (entry.time != a_time) {
            if (a_time < entry.time) {
                if (entry.previous.invalid()) {
                    float begin, end;
                    child->GetActiveTimeRange(begin, end);
                    AccumulatedTransform_f6c1c0 first;
                    child->Update(begin, a_target, first);
                    AccumulatedTransform_f6c1c0 last;
                    child->Update(end, a_target, last);
                    AccumulatedTransform_f6c1c0 inverse;
                    first.Functionf5fce0(inverse);
                    entry.previous = last.Functionf5fe60(inverse);
                }
                if (!accumulated.invalid()) {
                    accumulated = accumulated.Functionf5fe60(entry.previous);
                }
            }
            child->Update(a_time, a_target, entry.current);
        }
        entry.time = a_time;
    }

    std::uint8_t                unk00[0x18];  // 00
    std::uint8_t                flags;        // 18
    std::uint8_t                unk19[0x2];   // 19
    std::uint8_t                singleIndex;  // 1B
    std::uint8_t                unk1C[0x4];   // 1C
    InterpItem_f6c1c0*          items;        // 20
    std::uint8_t                unk28[0xC];   // 28
    float                       singleTime;   // 34
    std::uint8_t                unk38[0x10];  // 38
    AccumulatedTransform_f6c1c0 accumulated;  // 48
    AccumulationEntry_f6c1c0*   entries;      // 68
    bool                        m_bReset;     // 70
};
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulated) == 0x48, "accumulated offset");
