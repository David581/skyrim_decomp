// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SubtitleInfo, speaker, subtitle, targetDistance, forceDisplay, SubtitleManager::subtitles, SubtitleManager::currentSpeaker, SubtitleManager::lock, TESForm::formFlags, TESForm::formID, IUIMessageData, UIMessageQueue, PlayerCharacter, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, kUpdate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SubtitleManager::UpdateSubtitleDistances, SubtitleManager::CreateHUDSubtitleMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// SubtitleManager_9847c0, TESForm_9847c0, TESObjectREFR, IsDisabled, IsDeleted, SubtitleArray_9847c0, Position, item, Erase, empty, begin, end, data, capacity, size, GetWorldLocation, kClearText, kDisabledBit, kDeletedBit, g_player3230778, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_invalidHandle219e55c, a_menuName, a_type, a_data, a_where, a_item, a_other, a_kind, a_text, Slot*, unk*: STANDIN GUESS(low); the views are named for the classes without the address
// InterfaceStrings: from skyrim/interface/InterfaceStrings_660a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_9c2260.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

class TESForm_9847c0
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kDisabledBit = 11;

    virtual ~TESForm_9847c0();  // 00

    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }
    bool IsDisabled() const { return ((formFlags >> kDisabledBit) & 1) != 0; }

    void*         unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TESForm_9847c0) == 0x20, "TESForm_9847c0 size");

class TESObjectREFR : public TESForm_9847c0, public BSHandleRefObject
{
public:
    BGSWorldLocation GetWorldLocation() const;  // callee at 0x2f0b70
};

class PlayerCharacter : public TESObjectREFR
{
};

extern UIMessageQueue*                      g_uiMessageQueue21a05c0;
extern InterfaceStrings*                    g_interfaceStrings21a05c8;
extern PlayerCharacter*                     g_player3230778;
extern const std::uint32_t                  g_invalidHandle219e55c;

// A line that somebody speaks, and how far away that is.
struct SubtitleInfo
{
    BSPointerHandle<TESObjectREFR> speaker;         // 00
    std::uint32_t                  unk04;           // 04
    BSFixedString                  subtitle;        // 08
    std::uint64_t                  unk10;           // 10
    float                          targetDistance;  // 18; squared
    bool                           forceDisplay;    // 1C
};
static_assert(offsetof(SubtitleInfo, targetDistance) == 0x18, "SubtitleInfo::targetDistance offset");
static_assert(sizeof(SubtitleInfo) == 0x20, "SubtitleInfo size");

// The spoken lines, one after the other. The merged bscore/ErasableArray984de0.h has the body of Erase, but its element has no names for the members used here.
class SubtitleArray_9847c0
{
public:
    // Names one line of the array, or its end.
    class Position
    {
    public:
        explicit Position(SubtitleInfo* a_item) : item(a_item) {}
        // The merged iterator has a copy constructor of its own too.
        Position(const Position& a_other) : item(a_other.item) {}

        SubtitleInfo* operator->() const { return item; }
        bool          operator!=(const Position& a_other) const { return item != a_other.item; }

        Position& operator++()
        {
            ++item;
            return *this;
        }

        SubtitleInfo* item;  // 00
    };

    // Takes a line out and returns the position of the one that followed it. The merged bscore/ErasableArray984de0.h declares the parameter as a reference.
    Position Erase(Position a_where);  // callee at 0x984de0

    bool     empty() const { return size == 0; }
    Position begin() const { return Position(empty() ? nullptr : data); }
    Position end() const { return Position(empty() ? nullptr : data + size); }

    SubtitleInfo* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(SubtitleArray_9847c0) == 0x18, "SubtitleArray_9847c0 size");

// Holds the lines that are being spoken. The merged SubtitleManager_984290.h has no types for the speaker and the distance of a line.
class SubtitleManager_9847c0
{
public:
    // The HUD empties its line for a message of this kind.
    static constexpr std::uint32_t kClearText = 6;

    // Measures how far every speaker is from the player and drops the lines of speakers that are gone.
    void UpdateSubtitleDistances();  // compared: 0x9847c0

    static IUIMessageData* CreateHUDSubtitleMessage(std::uint32_t a_kind, const char* a_text);  // callee at 0x98dab0

    std::uint64_t                  unk00;           // 00
    SubtitleArray_9847c0           subtitles;       // 08
    BSSpinLock                     lock;            // 20
    BSPointerHandle<TESObjectREFR> currentSpeaker;  // 28
};
static_assert(offsetof(SubtitleManager_9847c0, lock) == 0x20, "SubtitleManager_9847c0::lock offset");
static_assert(offsetof(SubtitleManager_9847c0, currentSpeaker) == 0x28, "SubtitleManager_9847c0::currentSpeaker offset");
