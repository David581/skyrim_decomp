// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1f6d80 BGSNamedNodeAttach::Function1f6d80
// CI hash: 0x1f6d80 ?Function1f6d80@BGSNamedNodeAttach@@QEAAXXZ
// Adapted bodies: none
#include "BGSNamedNodeAttach_1f6d80.h"

// Builds a local policy frame and hands its address to the registered callback.
void BGSNamedNodeAttach::Function1f6d80()
{
    PolicyFrame frame;
    s_callback(&frame);
}
