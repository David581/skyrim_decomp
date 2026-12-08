// Near miss: 47.09% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd60db0 GFxSprite::GetEventMaskForName
// Adapted bodies: none
#include "include/d60db0/GFxSprite_d60db0.h"

std::uint32_t GFxSprite::GetEventMaskForName(const NameContextd60db0* context, const GASString& name)
{
    const GASStringNode* const node = name.node;
    const EventNameTabled60db0* names = context->names;
    if (names->eventName2E8 == node) {
        return 0x1;
    }
    if (names->eventName2F0 == node) {
        return 0x2;
    }
    if (names->eventName2F8 == node) {
        return 0x4;
    }
    if (names->eventName300 == node) {
        return 0x8;
    }
    if (names->eventName308 == node) {
        return 0x10;
    }
    if (names->eventName310 == node) {
        return 0x20;
    }
    if (names->eventName318 == node) {
        return 0x40;
    }
    if (names->eventName3D8 == node) {
        return 0x80;
    }
    if (names->eventName3E0 == node) {
        return 0x100;
    }
    if (names->eventName3E8 == node) {
        return 0x200;
    }
    if (names->eventName3F0 == node) {
        return 0x400;
    }
    if (names->eventName3F8 == node) {
        return 0x800;
    }
    return 0;
}
