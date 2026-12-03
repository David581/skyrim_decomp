// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xee5770 NiStream::RegisterPostProcessFunction
// CI hash: 0xee5770 ?RegisterPostProcessFunction@NiStream@@SAXPEAX@Z
// Adapted bodies: none
#include "NiStream_ee5770.h"

// Adds a_entry to the post-process registry by passing its address to the registry add routine.
void NiStream::RegisterPostProcessFunction(void* a_entry)
{
    PostProcessRegistryAdd(g_postProcessRegistry, &a_entry);
}
