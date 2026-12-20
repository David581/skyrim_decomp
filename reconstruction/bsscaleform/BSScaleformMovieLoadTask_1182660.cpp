// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1182660 BSScaleformMovieLoadTask_1182660::Function1182660
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1182660.h"

// Returns the stored float from the optional user-data object, or 0.0f if absent.
float BSScaleformMovieLoadTask_1182660::Function1182660() const
{
    if (!userData) {
        return 0.0f;
    }
    return userData->value;
}
