// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586a0 (unmapped/support/Obj12586a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x131a540 Obj131a540::Function131a540
// CI hash: 0x131a540 ?Function131a540@Obj131a540@@SAXIPEBDZZ
#include "Obj131a540.h"

// Reports the formatted message at the current level under the fixed tag, while reporting is on.
void Obj131a540::Function131a540(std::uint32_t a_channel, const char* a_format, ...)
{
    if (s_enabled131a540) {
        va_list args;
        va_start(args, a_format);
        Report131a540(a_channel, s_level131a540, s_tag131a540, a_format, args);
        va_end(args);
    }
}
