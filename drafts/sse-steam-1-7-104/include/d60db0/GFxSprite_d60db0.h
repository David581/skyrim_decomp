// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, GFxSprite::GetEventMaskForName, GASString, GASStringNode, node, EventNameTabled60db0, NameContextd60db0, names, eventName2E8, eventName2F0, eventName2F8, eventName300, eventName308, eventName310, eventName318, eventName3D8, eventName3E0, eventName3E8, eventName3F0, eventName3F8, gap000, gap320, context, name, node, mask: GUESS(low); the table and context owners are not established, so they carry role and address stand-in names
#pragma once

#include <cstddef>
#include <cstdint>

struct GASStringNode;

// A handle to an interned string: equal strings share one node.
struct GASString
{
    // 00
    GASStringNode* node;
};

// Interned names, among them the twelve event handler names tested here.
struct EventNameTabled60db0
{
    std::uint8_t gap000[0x2E8];
    // 2E8
    GASStringNode* eventName2E8;
    GASStringNode* eventName2F0;
    GASStringNode* eventName2F8;
    GASStringNode* eventName300;
    GASStringNode* eventName308;
    GASStringNode* eventName310;
    GASStringNode* eventName318;
    std::uint8_t gap320[0xB8];
    // 3D8
    GASStringNode* eventName3D8;
    GASStringNode* eventName3E0;
    GASStringNode* eventName3E8;
    GASStringNode* eventName3F0;
    GASStringNode* eventName3F8;
};
static_assert(0x3D8 == offsetof(EventNameTabled60db0, eventName3D8), "second event name group");

struct NameContextd60db0
{
    // 00
    EventNameTabled60db0* names;
};

class GFxSprite
{
public:
    // Returns the event bit for an event handler name, or zero when name is not one of them.
    static std::uint32_t GetEventMaskForName(const NameContextd60db0* context, const GASString& name);
};
