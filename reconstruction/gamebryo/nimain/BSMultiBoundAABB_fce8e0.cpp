// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfce8e0 BSMultiBoundAABB::Functionfce8e0
// Adapted bodies: none
#include "BSMultiBoundAABB_fce8e0.h"

// Runs the leaf forward step, then passes the argument on to the two sub-objects
// stored at offsets 1C and 2C.
void BSMultiBoundAABB::Functionfce8e0(void* a_arg)
{
    Forwardfe4f50();
    Functionedc070(&unk1C, a_arg);
    Functionedc070(&unk2C, a_arg);
}
