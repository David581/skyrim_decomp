// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x437990 Function437990
// Adapted bodies: none.
#include "FreeFunction_437990.h"

// Add the weighted morph difference to the listed vertices of a dynamic shape.
void Function437990(Morph_437990* morph, Object_437990* object, float weight)
{
    // extra, shape, count, sourceGuard, source, data, heap, buffer, workGuard: GUESS(low)
    // items, firstTarget, item, index: GUESS(low)
    if (object) {
        ExtraData_437990* extra = object->ExtraData(morphData_437990);
        // The first bound also rejects NaN, so the second only has to reject values above the range.
        if (weight >= -1.0f && !(weight > 1.0f) && extra->vertexCount != 0) {
            Shape_437990* shape = object->AsShape_437990();
            if (shape) {
                std::uint32_t count = shape->vertexCount;
                Guard_437990 sourceGuard;
                const Point_437990* source = extra->Vertices_437990(sourceGuard);
                DynamicData_437990* data = shape->Data_437990();
                ScrapHeap_437990* heap = Memory_437990_Instance()->ThreadHeap_437990(0);
                Point_437990* buffer = static_cast<Point_437990*>(heap->Allocate_437990(count * sizeof(Point_437990), 8));
                data->Copy_437990(buffer, count);
                Guard_437990 workGuard;
                const std::int32_t* items = morph->indices.Items_437990();
                std::uint32_t firstTarget = morph->firstTarget;
                for (std::uint32_t item = 0; item < morph->indices.size; ++item) {
                    std::int32_t index = items[item];
                    buffer[index] += (source[item + firstTarget] - source[index]) * weight;
                }
                shape->Write_437990(buffer, 0);
                shape->Refresh_437990();
                heap->Deallocate_437990(buffer);
            }
        }
    }
}
