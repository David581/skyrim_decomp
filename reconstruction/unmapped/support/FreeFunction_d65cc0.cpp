// Source exposure: mixed (the pinned image listing; through the included header, the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the formatting loop follows the merged MsgFormat_d033f0::FormatValue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xd65cc0 Functiond65cc0
// Adapted bodies: MsgFormat_d65cc0::FormatValue follows MsgFormat_d033f0::FormatValue, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_d65cc0.h"

// Records the level number and renames the sprite after it.
void Functiond65cc0(Sprite_d65cc0& a_sprite, std::int32_t a_level)
{
    a_sprite.level = a_level;
    char name[64] = {};
    Format_d65cc0(Sink_d65cc0(name), kLevelNameFormat_d65cc0, a_level);
    a_sprite.SetName(a_sprite.GetStringPool()->CreateString(name));
}
