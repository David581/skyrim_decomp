// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched HavokObj_c480e0 reconstruction in #5268 (454fcbd3cd).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae0a60 HavokObj_ae0a60::~HavokObj_ae0a60
// Adapted bodies: object and array destructors from bshavok/HavokObj_c480e0.cpp and HavokObj_c480e0.h (CC0-1.0).
#include "HavokObj_ae0a60.h"

// Each owned buffer releases its storage before the base is destroyed.
HavokObj_ae0a60::~HavokObj_ae0a60() = default;
