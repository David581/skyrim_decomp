// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3dece8 TESQuest::~TESQuest
// Adapted bodies: none
#include "TESQuest_3dece8.h"

// Secondary-base destructor adjustor: steps from the BSSecondBase subobject back to the
// start of the TESQuest object and tail-calls its destructor.
TESQuest::TESQuest() = default;

TESQuest::~TESQuest() = default;
