// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x270884 TESGrass::Function270884
// Adapted bodies: none
#include "TESGrass_270884.h"

TESGrassPrimaryBase::~TESGrassPrimaryBase() {}

TESGrassSecondaryBase::~TESGrassSecondaryBase() {}

TESGrass::TESGrass() {}

// Destroys the grass object; the secondary-base entry adjusts this by 0x30 and forwards here.
TESGrass::~TESGrass() {}
