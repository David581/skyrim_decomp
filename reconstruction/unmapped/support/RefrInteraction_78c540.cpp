// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x78c540 RefrInteraction::RefrInteraction
// Adapted bodies: none
#include "RefrInteraction_78c540.h"

// Initializes fields to zero and copies g_default into unk10 and unk14.
RefrInteraction::RefrInteraction()
    : Function78c540Base()
    , unk10(g_default)
    , unk14(g_default)
    , unk18(0)
{
}
