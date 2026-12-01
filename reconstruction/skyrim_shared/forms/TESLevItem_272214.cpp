// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x272214 TESLevItem::Function272214
// Adapted bodies: none
#include "TESLevItem_272214.h"

TESLevItemPrimary::~TESLevItemPrimary() {}
TESLevItemSecondary::~TESLevItemSecondary() {}

TESLevItem::TESLevItem() {}

// Destructor of the combined form; the secondary base's entry adjusts this and jumps here.
TESLevItem::~TESLevItem() {}
