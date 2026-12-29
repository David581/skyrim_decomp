// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: made from the merged twin 0x1256990 (unmapped/support/Obj1256990.cpp) and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBethesdaPlatform: EXE_RTTI
// BSBethesdaPlatform::Function1257c70, BSBethesdaPlatform::unk08, BSBethesdaPlatform::enabled, Function1292a50, a_first, a_second, a_third, a_callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

namespace BSPlatform
{
    class BSBethesdaPlatform
    {
    public:
        virtual ~BSBethesdaPlatform();  // 00

        std::size_t Function1257c70(void* a_first, void* a_second, void* a_third, std::function<void()> a_callback);

        bool unk08;    // 08
        bool enabled;  // 09
    };
    static_assert(offsetof(BSBethesdaPlatform, enabled) == 0x9, "BSBethesdaPlatform::enabled offset");
}

// Registers the callback and returns its id.
std::size_t Function1292a50(void* a_first, void* a_second, void* a_third, std::function<void()> a_callback);  // compared callee: 0x1292a50
