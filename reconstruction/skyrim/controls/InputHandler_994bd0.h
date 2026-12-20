// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x994bd0.
// SPDX-License-Identifier: CC0-1.0
// InputHandler, MouseMoveEvent, LocalMapCamera, LocalMapMenu, g_localMapMouseScale: GUESS(low)
// LocalMapMenu::InputHandler::ProcessMouseMove: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_localMapMouseScale;  // external: 0x20bc328

struct MouseMoveEvent
{
    std::uint8_t pad00[0x28];   // 00
    std::int32_t mouseInputX;   // 28
    std::int32_t mouseInputY;   // 2C
};
static_assert(offsetof(MouseMoveEvent, mouseInputX) == 0x28, "mouseInputX offset");
static_assert(offsetof(MouseMoveEvent, mouseInputY) == 0x2C, "mouseInputY offset");

class LocalMapCamera
{
public:
    void Move(float dx, float dy, float dz);  // external: 0x558d80
};

class LocalMapMenu
{
public:
    std::uint8_t   pad00[0x302A0];  // 00000
    LocalMapCamera camera;          // 302A0
};
static_assert(offsetof(LocalMapMenu, camera) == 0x302A0, "LocalMapMenu::camera offset");

class InputHandler
{
public:
    virtual ~InputHandler();                                 // 00
    bool ProcessMouseMove(const MouseMoveEvent* a_event);    // compared: 0x994bd0

    std::uint64_t pad08;  // 08
    LocalMapMenu* menu;   // 10
};
static_assert(offsetof(InputHandler, menu) == 0x10, "InputHandler::menu offset");
