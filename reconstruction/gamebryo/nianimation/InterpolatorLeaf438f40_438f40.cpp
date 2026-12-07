// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// 0x438f40 InterpolatorLeaf438f40::~InterpolatorLeaf438f40
// CI hash: 0x438f40 ??_GInterpolatorLeaf438f40@@UEAAPEAXI@Z
#include "InterpolatorLeaf438f40_438f40.h"
#include <intrin.h>


LeafBase438f40::~LeafBase438f40()
{
    // The reference-object counter is updated atomically.
    _InterlockedDecrement(&gCount438f40);
}

InterpolatorLeaf438f40::InterpolatorLeaf438f40() = default;
InterpolatorLeaf438f40::~InterpolatorLeaf438f40() = default;
