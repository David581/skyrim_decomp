// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1251ea0 BSPlatform::BSBethesdaPlatform::Create
// CI hash: 0x1251ea0 ?Create@BSBethesdaPlatform@BSPlatform@@SAX_N@Z
// Adapted bodies: none
#include "BSBethesdaPlatform_1251ea0.h"

#include "../../bscore/AutoMemContext.h"

namespace BSPlatform
{
    // Builds the platform object on the first call, then runs the start-up step at 0x12b42f0.
    void BSBethesdaPlatform::Create(bool a_unk0B)
    {
        const AutoMemContext context(0x12);
        if (!instance) {
            instance = new (g_platformStorage3351210) BSBethesdaPlatform(a_unk0B);
        }
        Function12b42f0();
    }
}
