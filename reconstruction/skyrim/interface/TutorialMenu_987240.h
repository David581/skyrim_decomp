// Source exposure: mixed (the pinned image listing; community declarations; run-time type information; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing; the search follows the merged bscore/BSTSortedArray_4dbe50.h, the default object manager the merged skyrim_shared/sky/Clouds_40d030.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 resembles BGSDefaultObjectManager::GetObject (found by the origin check; nothing was adapted from it; MIT)
// TutorialMenu: EXE_RTTI STANDIN; the owner of the function is a guess of the function index, and only this function is declared; the merged skyrim/interface/TutorialMenu_987820.h has the members
// BGSDefaultObjectManager: EXE_RTTI STANDIN; partial view, the merged skyrim_shared/sky/Clouds_40d030.h brings a second TESForm
// BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, BGSDefaultObjectManager::IsObjectInitialized, BGSDefaultObjectManager::GetObject, a_idx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMessageForm: GUESS(high); the value is FormType::Message of the community headers
// BGSDefaultObjectManager::unkD34, kDefaultObjectCount: GUESS(low); as in the merged skyrim_shared/sky/Clouds_40d030.h
// TutorialMenu::Function987240, ShownTutorials, Insert, FindIndex, Find, data, capacity, unk0C, size, kNotFound, a_key, a_found, position, count, low, high, mid, value, order: GUESS(low)
// g_shownTutorials3258a98, g_tutorialsOn20bba48, g_tutorial20bba28, a_tutorial, tutorial, form, found, index: GUESS(low)
// SendUIMessage, UI_MESSAGE_TYPE, InterfaceStrings, g_interfaceStrings21a05c8, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/SendUIMessage_98df90.h"

// The number of default objects in this build.
constexpr std::uint32_t kDefaultObjectCount = 372;

// The type of a message form.
constexpr std::uint8_t kMessageForm = 0x69;

// The forms the game's code asks for by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    BGSDefaultObjectManager();   // callee at 0x31b830
    ~BGSDefaultObjectManager();  // 00

    // The one manager, made on first use.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }

    // A default object, or null when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm*      objects[kDefaultObjectCount];     // 020
    bool          objectInit[kDefaultObjectCount];  // BC0
    std::uint32_t unkD34;                           // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// The numbers of the tutorials that were shown, in ascending order.
class ShownTutorials
{
public:
    static constexpr std::uint32_t kNotFound = ~0u;

    void Insert(const std::int32_t& a_key);  // callee at 0x987740

    // The place of a number, or the place where it would go.
    std::uint32_t FindIndex(const std::int32_t& a_key, bool& a_found) const
    {
        std::uint32_t position = kNotFound;
        a_found = false;
        const std::uint32_t count = size;
        std::int32_t low = 0;
        if (count == 0) {
            position = 0;
        } else {
            std::int32_t high = static_cast<std::int32_t>(count) - 1;
            while (low <= high && position == kNotFound) {
                const std::uint32_t mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
                const std::int32_t  value = data[mid];
                int order;
                if (a_key > value) {
                    order = 1;
                } else if (a_key < value) {
                    order = -1;
                } else {
                    order = 0;
                }
                if (order < 0) {
                    high = static_cast<std::int32_t>(mid) - 1;
                } else if (order == 0) {
                    position = mid;
                    a_found = true;
                } else {
                    low = static_cast<std::int32_t>(mid) + 1;
                }
            }
            if (position == kNotFound) {
                position = static_cast<std::uint32_t>(low);
            }
        }
        return position;
    }

    // The place of a number that is in the array; kNotFound when it is not.
    std::uint32_t Find(const std::int32_t& a_key) const
    {
        bool found;
        const std::uint32_t index = FindIndex(a_key, found);
        return found ? index : kNotFound;
    }

    std::int32_t* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

extern ShownTutorials g_shownTutorials3258a98;
extern bool           g_tutorialsOn20bba48;
extern std::int32_t   g_tutorial20bba28;  // the tutorial that was asked for last

class TutorialMenu
{
public:
    // guess: shows a tutorial, given by the number of its message among the default objects, unless it was shown before.
    static void Function987240(std::int32_t a_tutorial);  // compared: 0x987240
};
