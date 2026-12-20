// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x4f8fc0 PathingRequestRotate::PathingRequestRotate
// Adapted bodies: none
// Cookbook: 0x4f8fc0 31
#include "PathingRequestRotate_4f8fc0.h"

// Constructs the base subobject, sets derived vtable, and sets bit 9 in unkD0.
PathingRequestRotate::PathingRequestRotate()
    : Function4f8fc0Base()
{
    unkD0.set(0x200u);
}
