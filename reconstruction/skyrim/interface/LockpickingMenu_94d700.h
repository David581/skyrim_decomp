// Source exposure: mixed (class names from the image's run-time type information; community declarations; CrashLogger PDB names; a sibling name taken from a merged unit; sibling decompilation code; the pinned image listing).
// Code origin: adapted in part; ProcessThumbstick follows the sibling function cited below, fitted to the pinned image listing; the partial views follow the merged units LockpickingMenu_94d7d0.h and LockpickingMenu_94d840.h, which handle the mouse and button events of the same menu.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_c_o2.cpp:336 (CC0-1.0; read while drafting)
// IMenu, BSFixedString, g_lockpickEventA3258008, g_frameTime327560c: declared and labelled in the included merged header
// HasIDCode, QUserEvent, xValue, CanProcess, ProcessMotionGesture, ProcessSixaxis, ProcessKinect, ProcessThumbstick, pickAngle, pickBreakSeconds, unk0F8: CRASHLOGGER_PDB(59818@2026.10.24)
// LockpickingMenu_94d700, MenuEventHandler_94d700, ThumbstickEvent_94d700: STANDIN GUESS(low); partial views of LockpickingMenu, its input handler base and the thumbstick event
// _refCount, registered, unk0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RotateLockpick: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); taken from the merged unit skyrim/interface/LockpickingMenu.h
// Function9502f0, g_lockpickEventB3258010: GUESS(low); named as in skyrim/interface/LockpickingMenu_94d840.h
// unkF6, unk11E, g_thumbstickSpeed20baf80, a_event, a_value, a_angleDelta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/LockpickingMenu_94d7d0.h"

struct InputEvent;
struct MotionGestureEvent;
struct SixaxisEvent;
struct KinectEvent;

class ThumbstickEvent_94d700
{
public:
    virtual ~ThumbstickEvent_94d700();                // 00
    virtual bool HasIDCode() const;                   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint8_t unk08[0x20];  // 08
    float        xValue;       // 28
};
static_assert(offsetof(ThumbstickEvent_94d700, xValue) == 0x28, "ThumbstickEvent_94d700::xValue offset");

class MenuEventHandler_94d700
{
public:
    virtual ~MenuEventHandler_94d700();                                  // 00
    virtual bool CanProcess(InputEvent* a_event);                        // 01
    virtual bool ProcessMotionGesture(MotionGestureEvent* a_event);      // 02
    virtual bool ProcessSixaxis(SixaxisEvent* a_event);                  // 03
    virtual bool ProcessKinect(KinectEvent* a_event);                    // 04
    virtual bool ProcessThumbstick(ThumbstickEvent_94d700* a_event);     // 05

    std::uint32_t _refCount;   // 08
    bool          registered;  // 0C
    bool          unk0D;       // 0D
};
static_assert(sizeof(MenuEventHandler_94d700) == 0x10, "MenuEventHandler_94d700 size");

extern BSFixedString g_lockpickEventB3258010;   // rva: 0x3258010
extern float         g_thumbstickSpeed20baf80;  // rva: 0x20baf80

// The merged LockpickingMenu views lack the thumbstick handler or one of the members it sets.
class LockpickingMenu_94d700 : public IMenu, public MenuEventHandler_94d700
{
public:
    bool ProcessThumbstick(ThumbstickEvent_94d700* a_event) override;  // compared: 0x94d700

    void RotateLockpick(float a_angleDelta);  // callee at 0x94fad0, declared only
    void Function9502f0(float a_value);       // callee at 0x9502f0, declared only

    std::uint8_t unk40[0x9C];       // 40
    float        pickAngle;         // DC
    std::uint8_t unkE0[0x8];        // E0
    float        pickBreakSeconds;  // E8
    std::uint8_t unkEC[0xA];        // EC
    bool         unkF6;             // F6
    float        unk0F8;            // F8
    std::uint8_t unkFC[0x22];       // FC
    bool         unk11E;            // 11E
};
static_assert(offsetof(LockpickingMenu_94d700, pickAngle) == 0xDC, "LockpickingMenu_94d700::pickAngle offset");
static_assert(offsetof(LockpickingMenu_94d700, pickBreakSeconds) == 0xE8, "LockpickingMenu_94d700::pickBreakSeconds offset");
static_assert(offsetof(LockpickingMenu_94d700, unkF6) == 0xF6, "LockpickingMenu_94d700::unkF6 offset");
static_assert(offsetof(LockpickingMenu_94d700, unk0F8) == 0xF8, "LockpickingMenu_94d700::unk0F8 offset");
static_assert(offsetof(LockpickingMenu_94d700, unk11E) == 0x11E, "LockpickingMenu_94d700::unk11E offset");
