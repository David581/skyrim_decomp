// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IsFocusShadowsEnabled: GUESS(low)
// g_focusShadowsFlag, g_focusShadowsCount: GUESS(low)
#pragma once

extern bool g_focusShadowsFlag;
extern int g_focusShadowsCount;

bool IsFocusShadowsEnabled();
