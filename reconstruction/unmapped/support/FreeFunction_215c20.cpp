// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x215c20 Function215c20
// Adapted bodies: none
#include "FreeFunction_215c20.h"

// Counts a shape, descending into the children of container shapes; types not listed count as ten.
std::int32_t Function215c20(Shape_215c20* a_shape)
{
    if (!a_shape) {
        return 0;
    }
    std::int32_t count = 0;
    char         buffer[512];
    switch (a_shape->type) {
    case 3:
        return 1;
    case 9:
        {
            ShapeContainer_215c20* container = a_shape->GetContainer();
            std::uint32_t key = container->GetFirstKey();
            Shape_215c20* child;
            while (key != 0xFFFFFFFF && (child = container->GetChildShape(key, buffer)) != nullptr) {
                count += Function215c20(child);
                key = container->GetNextKey(key);
            }
            return count;
        }
    case 10:
        {
            ShapeContainer_215c20* container = a_shape->GetContainer();
            std::uint32_t key = container->GetFirstKey();
            Shape_215c20* child;
            while (key != 0xFFFFFFFF && (child = container->GetChildShape(key, buffer)) != nullptr) {
                count += Function215c20(child);
                key = container->GetNextKey(key);
            }
            return count;
        }
    case 23:
        {
            ShapeContainer_215c20* container = a_shape->GetContainer();
            std::uint32_t key = container->GetFirstKey();
            Shape_215c20* child;
            while (key != 0xFFFFFFFF && (child = container->GetChildShape(key, buffer)) != nullptr) {
                count += Function215c20(child);
                key = container->GetNextKey(key);
            }
            return count;
        }
    case 24:
        {
            ShapeContainer_215c20* container = a_shape->GetContainer();
            std::uint32_t key = container->GetFirstKey();
            Shape_215c20* child;
            while (key != 0xFFFFFFFF && (child = container->GetChildShape(key, buffer)) != nullptr) {
                count += Function215c20(child);
                key = container->GetNextKey(key);
            }
            return count;
        }
    default:
        return 10;
    }
}
