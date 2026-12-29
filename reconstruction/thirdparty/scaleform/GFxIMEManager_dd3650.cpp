// Source exposure: mixed (the pinned image listing, CrashLogger names and community declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd3650 GFxIMEManager::~GFxIMEManager
// CI hash: 0xdd3650 ??1GFxIMEManager@@UEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxIMEManager_dd3650.h"

// The holder owns both strings and a counted reference. The movie itself is borrowed.
GFxIMEManager::~GFxIMEManager()
{
    delete m_activeMovieHolder;
}
