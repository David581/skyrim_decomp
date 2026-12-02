// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x80e6e0 CombatAnimation::LoadClipData
// CI hash: 0x80e6e0 ?LoadClipData@CombatAnimation@@QEAA_NXZ
// Adapted bodies: none
#include "CombatAnimation_80e6e0.h"

// Lazily loads clip data once and returns whether loading did not fail.
bool CombatAnimation::LoadClipData() {
    if (loadedStatus == LoadedStatus::kNone) {
        loadedStatus = ReadClipData(source, &event, &clipData)
            ? LoadedStatus::kSuccess
            : LoadedStatus::kFail;
    }
    return loadedStatus != LoadedStatus::kFail;
}
