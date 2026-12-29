// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: made from the merged twin 0x1256990 (unmapped/support/Obj1256990.cpp) and checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1257c70 BSPlatform::BSBethesdaPlatform::Function1257c70
// CI hash: 0x1257c70 ?Function1257c70@BSBethesdaPlatform@BSPlatform@@QEAA_KPEAX00V?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: BSBethesdaPlatform::Function1257c70, from its twin 0x1256990 (unmapped/support/Obj1256990.cpp)
#include "BSBethesdaPlatform_1257c70.h"

namespace BSPlatform
{
    // Registers a copy of the callback while the platform is enabled and returns its id, or -1 when it was not registered.
    std::size_t BSBethesdaPlatform::Function1257c70(void* a_first, void* a_second, void* a_third, std::function<void()> a_callback)
    {
        std::size_t id = static_cast<std::size_t>(-1);
        if (enabled) {
            id = Function1292a50(a_first, a_second, a_third, a_callback);
        }
        return id;
    }
}
