// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1f6db0 BGSNamedNodeAttach::Function1f6db0
// CI hash: 0x1f6db0 ?Function1f6db0@BGSNamedNodeAttach@@QEAAXXZ
// Adapted bodies: none
#include "BGSNamedNodeAttach_1f6db0.h"

// Builds a local policy frame and hands its address to the registered callback.
void BGSNamedNodeAttach::Function1f6db0()
{
    PolicyFrame frame;
    s_callback(&frame);
}
