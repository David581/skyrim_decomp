// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// 0x55d520 ThirdPersonState::Function55d520
// CI hash: 0x55d520 ?Function55d520@ThirdPersonState@@QEAAXMM@Z
#include "ThirdPersonState_55d520.h"

#include <cmath>

// Wraps unk00 into [minVal, maxVal] using fmodf when minVal <= maxVal.
void ThirdPersonState::Function55d520(float minVal, float maxVal) {
    if (minVal > maxVal) {
        return;
    }
    float val = unk00;
    if (val > maxVal) {
        unk00 = std::fmodf(val - minVal, maxVal - minVal) + minVal;
    } else if (!(val >= minVal)) {
        unk00 = std::fmodf(val - minVal, maxVal - minVal) + maxVal;
    }
}
