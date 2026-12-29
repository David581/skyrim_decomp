// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4047c0 Function4047c0
// Adapted bodies: none.
#include "FreeFunction_4047c0.h"

// Scales a value by the factor of the entry's object kind, reduced further while its data value is below the limit.
float Function4047c0(float a_value, Entry_4047c0* a_entry, bool a_useData)
{
    if (a_entry) {
        Object_4047c0* object = a_entry->object;
        const Traits_4047c0* traits = object;
        std::int32_t flags = 0;
        if (object) {
            flags = KindOf_4047c0(traits);
        }
        float scale;
        switch (flags & 0x7F) {
        case 14:
            scale = fScaleA_20a9e60;
            break;
        case 8:
        case 32:
        case 33:
            scale = fScaleB_20a9e78;
            break;
        case 10:
            scale = fScaleC_20a9e90;
            break;
        case 20:
            scale = fScaleD_20a9ed8;
            break;
        default:
            scale = fScaleDefault_20a9ea8;
            break;
        }
        if (a_useData) {
            const float value = object ? Functionb4f4b0(&object->data) : 0.0f;
            if (value < fValueLimit_20a9ec0) {
                scale *= value / fValueLimit_20a9ec0;
            }
        }
        return fBaseScale_20a9e48 * scale * a_value;
    }
    return a_value;
}
