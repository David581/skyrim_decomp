// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd61260 GFxResource::Functiond61260
// CI hash: 0xd61260 ?Functiond61260@GFxResource@@SAPEAXPEAX0@Z
// Adapted bodies: none
#include "GFxResource_d61260.h"

// Passes the second argument to the helper and returns it unchanged. The first
// argument is not read. The owner is kept as GFxResource: the listing and the
// PDB facts give no other class for this function.
void* GFxResource::Functiond61260(void* a_ignored, void* a_obj)
{
    Functiond06980(a_obj);
    return a_obj;
}
