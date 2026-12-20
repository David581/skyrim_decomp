// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::GetCurrentFrame, GFxMovieRoot::HasLooped, GFxMovieRoot::GetPlayState, GFxMovieRoot::GetBackgroundAlpha, GFxMovieRoot::SetBackgroundAlpha, GFxMovieRoot::SetSuppressActionErrors, GFxMovieRoot::SetVerboseAction, GFxMovieRoot::GetDirtyFlag, GFxMovieRoot::GetSafeRect, GFxMovieRoot::SetSafeRect, GFxMovieRoot::GetViewport, GFxMovieRoot::SetControllerFocusGroup, GFxMovieRoot::timeline, GFxMovieRoot::viewport, GFxMovieRoot::safeRect, GFxMovieRoot::focusGroupCount, GFxMovieRoot::controllerGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot::backgroundAlpha: GUESS(low)
// unk00, unk0060, unkAC, unkE8: GUESS(low)
// unk09A4, unk25E4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRectF: STANDIN GUESS(low)
// GRectF::SetRect, GRectF::left, GRectF::top, GRectF::right, GRectF::bottom: GUESS(low)
// GViewport: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GViewport::bufferWidth, GViewport::bufferHeight, GViewport::left, GViewport::top, GViewport::width, GViewport::height: CRASHLOGGER_PDB(59818@2026.10.24)
// GViewport::scissorLeft, GViewport::scissorTop, GViewport::scissorWidth, GViewport::scissorHeight, GViewport::scale, GViewport::aspectRatio, GViewport::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite;

struct GRectF {
    // Replaces all four edges.
    void SetRect(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    float left;
    float top;
    float right;
    float bottom;
};
static_assert(sizeof(GRectF) == 0x10, "GRectF size is 0x10");

// The trailing pad member of the PDB layout is not part of the copied prefix and is omitted.
struct GViewport {
    std::int32_t bufferWidth;
    std::int32_t bufferHeight;
    std::int32_t left;
    std::int32_t top;
    std::int32_t width;
    std::int32_t height;
    std::int32_t scissorLeft;
    std::int32_t scissorTop;
    std::int32_t scissorWidth;
    std::int32_t scissorHeight;
    float scale;
    float aspectRatio;
    std::uint32_t flags;
};

class GFxMovieRoot {
public:
    std::uint32_t GetCurrentFrame() const;
    bool HasLooped() const;
    std::uint32_t GetPlayState() const;
    float GetBackgroundAlpha() const;
    void SetBackgroundAlpha(float a_alpha);
    void SetSuppressActionErrors(bool a_suppress);
    void SetVerboseAction(bool a_verbose);
    bool GetDirtyFlag(bool a_doReset);
    GRectF GetSafeRect() const;
    void SetSafeRect(const GRectF& a_rect);
    void GetViewport(GViewport* a_viewDesc) const;
    bool SetControllerFocusGroup(std::uint32_t a_controllerIdx, std::uint32_t a_focusGroupIndex);

    std::uint8_t unk00[0x58];
    GFxSprite* timeline;
    std::uint8_t unk0060[0x18];
    GViewport viewport;
    std::uint8_t unkAC[0x2C];
    GRectF safeRect;
    std::uint8_t unkE8[0x8BB];
    std::uint8_t backgroundAlpha;
    std::uint8_t unk09A4[0x1C3C];
    std::uint32_t flags;
    std::uint8_t unk25E4[0x564];
    std::uint32_t focusGroupCount;
    std::uint8_t controllerGroups[16];
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "timeline sits at 0x58");
static_assert(offsetof(GFxMovieRoot, viewport) == 0x78, "viewport sits at 0x78");
static_assert(offsetof(GFxMovieRoot, safeRect) == 0xD8, "safeRect sits at 0xD8");
static_assert(offsetof(GFxMovieRoot, backgroundAlpha) == 0x9A3, "backgroundAlpha sits at 0x9A3");
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "flags sits at 0x25E0");
static_assert(offsetof(GFxMovieRoot, focusGroupCount) == 0x2B48, "focusGroupCount sits at 0x2B48");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "controllerGroups sits at 0x2B4C");
