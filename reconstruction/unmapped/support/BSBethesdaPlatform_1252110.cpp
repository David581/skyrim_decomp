// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged unmapped/support/BSBethesdaPlatform_1259b90 (this project, CC0-1.0), whose types for the members are used here; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the class and its destructor, from BSBethesdaPlatform_1259b90 (unmapped/support/BSBethesdaPlatform_1259b90.h and .cpp, this project, CC0-1.0)
// 0x1252110 BSPlatform::BSBethesdaPlatform_1252110::~BSBethesdaPlatform_1252110
// CI hash: 0x1252110 ??1BSBethesdaPlatform_1252110@BSPlatform@@UEAA@XZ
#include "BSBethesdaPlatform_1252110.h"

// Shuts the platform down and deletes what it owns.
BSPlatform::BSBethesdaPlatform_1252110::~BSBethesdaPlatform_1252110()
{
    Shutdown();
    delete onlineState;
    onlineState = nullptr;
    delete contentState;
    contentState = nullptr;
}
