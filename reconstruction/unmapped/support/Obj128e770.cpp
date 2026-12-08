// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586a0 (unmapped/support/Obj12586a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x128e770 Obj128e770::Function128e770
// CI hash: 0x128e770 ?Function128e770@Obj128e770@@SAXIPEBDZZ
#include "Obj128e770.h"

// Reports the formatted message at the current level under the fixed tag, while reporting is on.
void Obj128e770::Function128e770(std::uint32_t a_channel, const char* a_format, ...)
{
    if (s_enabled128e770) {
        va_list args;
        va_start(args, a_format);
        Report128e770(a_channel, s_level128e770, s_tag128e770, a_format, args);
        va_end(args);
    }
}
