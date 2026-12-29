// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; sibling source; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the cited sibling
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f7e10 PathingRequestHide::~PathingRequestHide (scalar deleting destructor)
// CI hash: 0x4f7e10 ??_GPathingRequestHide@@UEAAPEAXI@Z
// Adapted bodies: none; the compared destructor is the one the compiler writes for the class
#include "PathingRequestHide_4f7e10.h"

// The compared function destroys the threat location and the base request, and frees the request when asked to.
// emission helper, not compared: with it the compiler writes the function table and the deleting destructor in it
PathingRequestHide::PathingRequestHide()
{
}
