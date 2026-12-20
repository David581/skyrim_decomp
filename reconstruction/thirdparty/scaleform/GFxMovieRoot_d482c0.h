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
// GRectF::left, GRectF::top, GRectF::right, GRectF::bottom: GUESS(low)
// GViewport: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GViewport::bufferWidth, GViewport::bufferHeight, GViewport::left, GViewport::top, GViewport::width, GViewport::height: CRASHLOGGER_PDB(59818@2026.10.24)
// GViewport::scissorLeft, GViewport::scissorTop, GViewport::scissorWidth, GViewport::scissorHeight, GViewport::scale, GViewport::aspectRatio, GViewport::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// GFxSprite: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::Slot00, GFxSprite::Slot89: GUESS(low)
// GFxSprite::unk0008, GFxSprite::unk148: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite;

struct GRectF {
    std::int32_t left;
    std::int32_t top;
    std::int32_t right;
    std::int32_t bottom;
};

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

// Stand-in for the timeline object; only the vtable up to the used slot is declared.
class GFxSprite {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual std::uint32_t Slot79() const;
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual bool Slot89() const;
    std::uint8_t unk0008[0x140];
    std::uint32_t unk148;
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
