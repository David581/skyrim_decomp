// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x270884 TESGrass::dtor
// CI hash: 0x270884 ??_ETESGrass@@WDA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESGrass_270884.h"

TESGrassPrimaryBase::~TESGrassPrimaryBase() {}

TESGrassSecondaryBase::~TESGrassSecondaryBase() {}

TESGrass::TESGrass() {}

// The compiler emits the secondary-base deleting-destructor thunk (this - 0x30) from this destructor.
TESGrass::~TESGrass() {}
