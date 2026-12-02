// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15153e0 BSFadeNode::Function15153e0
// CI hash: 0x15153e0 ?Function15153e0@BSFadeNode@@QEAAXM@Z
// Adapted bodies: none
#include "BSFadeNode_15153e0.h"

// Scales the inverse of a_fade to 0..255, truncates it to an integer, and passes a tag holding
// the callback and that integer to Function1517920.
void BSFadeNode::Function15153e0(float a_fade)
{
    // The value is converted through a 64-bit integer and only its low 32 bits are stored.
    const auto wide = static_cast<std::int64_t>((1.0f - a_fade) * 255.0f);
    BSFadeFlagTag tag{ &BSFadeNode::Callback, static_cast<std::int32_t>(wide) };
    Function1517920(&tag);
}
