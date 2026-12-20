// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe0a5c0 StaticTextSnapshotData::SetSelectColor
// Adapted bodies: none
#include "FreeFunction_e0a5c0.h"

// Stores the selection colour and applies it to every entry.
void StaticTextSnapshotData::SetSelectColor(const SnapshotColor& color)
{
    selectColor = color;
    for (std::uint64_t i = 0; i < count; ++i) {
        SnapshotTarget* target = entries[i].character->target;
        if (target) {
            SetTargetColor(target, selectColor);
        }
    }
}
