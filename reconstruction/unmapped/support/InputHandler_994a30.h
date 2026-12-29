// Source exposure: mixed (CrashLogger PDB names and layout, community member name, pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapMenu, InputHandler, ProcessButton, zoomIn, zoomOut, localMapMoveMode: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member of LocalMapMenu
// MapButton, MapActions, ControlName, CursorPosition, ZoomCamera, GetAction, Zoom, menu, x, y, left, top, right, bottom, moving, id, other, handled, device, value, held, event, delta, g_mapActions, g_mapCursor, g_mouseScale, g_padScale, unk*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ControlName
{
    const char* id;

    // Control names are interned, so their pointers identify the actions.
    bool operator==(const ControlName& other) const { return id == other.id; }
};

struct MapActions
{
    std::uint8_t unk00[0x1E8];
    ControlName zoomIn;                 // 1E8
    ControlName zoomOut;                // 1F0
    std::uint8_t unk1F8[0x138];
    ControlName localMapMoveMode;       // 330
};

struct MapButton
{
    virtual ~MapButton();
    virtual void Unk01();
    virtual const ControlName& GetAction() const;  // 02

    std::uint32_t device;  // 08
    std::uint8_t unk0C[0x1C];
    float value;           // 28
    float held;            // 2C
};

struct CursorPosition
{
    std::uint32_t unk00;
    float x;
    float y;
};

struct ZoomCamera
{
    void Zoom(float delta);  // callee at 0x558db0
};

class LocalMapMenu
{
public:
    class InputHandler
    {
    public:
        virtual ~InputHandler();
        bool ProcessButton(MapButton* event);

        std::uint64_t unk08;
        LocalMapMenu* menu;   // 10
    };

    std::uint8_t unk00[0x30];
    float left;                       // 30
    float top;                        // 34
    float right;                      // 38
    float bottom;                     // 3C
    std::uint8_t unk40[0x30260];
    ZoomCamera camera;                // 302A0
    std::uint8_t unk302A1[0x15C];
    bool moving;                      // 303FD
};
static_assert(offsetof(LocalMapMenu, moving) == 0x303FD, "move flag");
static_assert(offsetof(MapActions, localMapMoveMode) == 0x330, "map action");

extern MapActions* g_mapActions;      // data at 0x32048d0
extern CursorPosition* g_mapCursor;   // data at 0x3210e38
extern const float g_mouseScale;      // data at 0x20bc2f8
extern const float g_padScale;        // data at 0x20bc2e0
