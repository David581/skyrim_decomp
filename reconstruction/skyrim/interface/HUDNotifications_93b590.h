// Source exposure: mixed (the pinned image listing; community declarations; through the included merged headers, CrashLogger PDB names, run-time type information, names from the 2013 linker map, sibling game-code names and sibling symbol-file names).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG, the text class follows the merged header named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NotificationText93b590::Set, after BSStringT::Set in bscore/BSStringT_630bb0.h of this project (MIT)
// HUDNotifications::Notification, HUDNotifications::Notification::text, HUDNotifications::Notification::status, HUDNotifications::Notification::sound, HUDNotifications::Notification::objectives, HUDNotifications::Notification::type, HUDNotifications::Notification::quest, HUDNotifications::Notification::word, HUDNotifications::Notification::time, TESQuest, TESWordOfPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDNotifications::Notification::Notification: GUESS(low); that 0x93b590 is this constructor follows from the size and the members it sets up
// NotificationText93b590: GUESS(low) STANDIN; the community type is BSString. A class of its own because the string of bscore/BSStringT_630bb0.h gives the limit of Set four bytes; the merged text classes with a limit of two bytes do not serve either: for example, the one in ItemCard_947110.h comes with a second GFxValue, and those in unmapped/support/FreeFunction_5ab580.h and FreeFunction_a6d360.h only declare Set
// NotificationText93b590::Set, NotificationText93b590::data, NotificationText93b590::length, NotificationText93b590::capacity, FreeTextBlock93b590, kNotificationTextLength, a_text, a_maxLength, a_block, count, limit, size, oldData: GUESS(low)
// HUDNotifications, BSTArray, BSFixedString, ClampLength630bb0, AllocateBlock630bb0, Smaller630bb0, MemoryManager, Function10c1d0, Function10c240: from HUDMenu_932540.h, bscore/BSStringT_630bb0.h and the headers they include, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSFixedString.h"
#include "bscore/BSStringT_630bb0.h"
#include "skyrim/interface/HUDMenu_932540.h"

class TESQuest;
class TESWordOfPower;

// The room asked for the text.
constexpr std::uint16_t kNotificationTextLength = 0x100;

// Gives the block of a text back to the game's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeTextBlock93b590(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// A text that starts empty and frees its characters. A class of its own because the limit of Set has two bytes here.
struct NotificationText93b590
{
    // Starts without a block.
    NotificationText93b590() : data(nullptr), length(0), capacity(0) {}
    ~NotificationText93b590();  // callee at 0x10d6a0

    // Copies a text into the block, which is replaced when it is too small. A limit that is not zero asks for room for as many characters.
    // BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around, so that the result is true.
    bool Set(const char* a_text, std::uint16_t a_maxLength = 0)
    {
        std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0;
        const std::uint32_t limit = a_maxLength ? a_maxLength : count;
        std::uint32_t       size = limit + 1;
        char* const         oldData = data;
        if (size > capacity) {
            capacity = ClampLength630bb0(AllocateBlock630bb0(size, data));
            size = Smaller630bb0<std::uint32_t>(size, capacity);
        }
        if (size <= count) {
            count = size - 1;
        }
        if (data) {
            if (a_text) {
                if (capacity >= 1) {
                    if (data > a_text && data <= a_text + count) {
                        Function10c1d0(data, capacity, a_text, count);
                    } else if (data != a_text) {
                        Function10c240(data, capacity, a_text, count);
                    }
                    data[count] = 0;
                    length = ClampLength630bb0(count);
                } else {
                    length = 0;
                }
            } else {
                data[0] = 0;
                length = 0;
            }
            if (oldData != data && oldData) {
                FreeTextBlock93b590(oldData);
            }
        }
        return count != 0;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(NotificationText93b590) == 0x10, "NotificationText93b590 size");

// One message that waits to be shown. The merged class that holds the queue only names it.
struct HUDNotifications::Notification
{
    // Starts without a message, with room for a text.
    Notification();  // compared: 0x93b590

    NotificationText93b590  text;        // 00
    NotificationText93b590  status;      // 10
    BSFixedString           sound;       // 20
    BSTArray<BSFixedString> objectives;  // 28
    std::uint32_t           type;        // 40
    TESQuest*               quest;       // 48
    TESWordOfPower*         word;        // 50
    std::uint32_t           time;        // 58
};
static_assert(offsetof(HUDNotifications::Notification, sound) == 0x20, "HUDNotifications::Notification::sound offset");
static_assert(offsetof(HUDNotifications::Notification, objectives) == 0x28, "HUDNotifications::Notification::objectives offset");
static_assert(offsetof(HUDNotifications::Notification, type) == 0x40, "HUDNotifications::Notification::type offset");
static_assert(offsetof(HUDNotifications::Notification, quest) == 0x48, "HUDNotifications::Notification::quest offset");
static_assert(offsetof(HUDNotifications::Notification, time) == 0x58, "HUDNotifications::Notification::time offset");
static_assert(sizeof(HUDNotifications::Notification) == 0x60, "HUDNotifications::Notification size");
