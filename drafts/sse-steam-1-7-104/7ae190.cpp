// Near miss: 81.36% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7ae190 PlayerControls::Function7ae190
// Adapted bodies: none
#include "include/7ae190/PlayerControls_7ae190.h"

void PlayerControls::Function7ae190(std::uint32_t a_second)
{
    ControlCurve7ae190::Reset(a_second == 0 ? curves[0].activeKey : curves[1].activeKey,
        a_second == 0 ? curves[0].points : curves[1].points);
}
