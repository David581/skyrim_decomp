// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x272214 TESLevItem::dtor
// CI hash: 0x272214 ??_ETESLevItem@@WDA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESLevItem_272214.h"

TESLevItemFormBase::~TESLevItemFormBase() {}
TESLeveledList::~TESLeveledList() {}

TESLevItem::TESLevItem() {}

// The 9 bytes at this RVA are the TESLeveledList-base entry of the destructor: it adjusts this by -0x30 and jumps to the combined one.
TESLevItem::~TESLevItem() {}
