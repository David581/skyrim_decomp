// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1811f0 ExtraAction::ctor
// Adapted bodies: none
#include "ExtraAction.h"

// Constructs an ExtraAction with default action value 1 and cleared reference pointer.
ExtraAction::ExtraAction()
    : BSExtraData1811f0()
    , action(1)
    , unk18(0)
{
}
