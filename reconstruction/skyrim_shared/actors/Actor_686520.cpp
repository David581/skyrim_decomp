// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x686520 Actor::Function686520
// CI hash: 0x686520 ?Function686520@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_686520.h"

// Checks virtual slot 0x99 with false, then looks up extra data type 0x5C and returns its byte flag at offset 0x12.
bool Actor::Function686520() {
    if (!Unk_99(false)) {
        return false;
    }

    BSExtraData* extra = extraList.GetByType(0x5C);
    if (!extra) {
        return false;
    }

    return extra->flag12;
}
