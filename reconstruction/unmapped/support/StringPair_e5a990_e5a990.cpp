// Source exposure: mixed (pinned listing and community declarations via GString_cff530.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe5a990 StringPair_e5a990::`scalar deleting destructor'
// CI hash: 0xe5a990 ??_GStringPair_e5a990@@UEAAPEAXI@Z
// Adapted bodies: none
#include "StringPair_e5a990_e5a990.h"

// Emit the scalar deleting destructor that releases both strings before the base cleanup.
StringPair_e5a990::StringPair_e5a990() {}  // emission helper, not compared
