// Source exposure: mixed (this project's units named below; the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: GoBack follows UI_Manager::GoBack in the merged unit skyrim/interface/UI_Manager and PageStack1604760::Previous in skyrim/interface/Options_1604760; the selection steps follow the merged unit skyrim/interface/LoadOrderArchive; the rest is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Options, LoadOrderArchive, UI_page, UI_Manager: EXE_RTTI STANDIN; each is declared again below, with the reason there
// HandleInput, PageInput16041a0, previousButtonPressed, nextButtonPressed, closePressed, activatePressed, unk000, unk061, unk075, unk179, a_input: GUESS(low) STANDIN; the flags are named after what the pages do with them, the last two as in UI_Dialog_1607240.h, which presumably shows the same object but does not name the first two
// PageValue16041a0, object, flag, number, a_object: GUESS(low) STANDIN
// UI_Button3, UI_element, HostValue, SendHostEvent, kHostEvent_PlaySound, kCancelSound, kFocusSound: from HostValue.h, UI_Button3.h and UI_element.h, labelled there
// ShowPage, GoBack, history, bar, manager, buttons, selected, unk68, a_page, a_subject, a_back, SelectButton, SelectPreviousButton, SelectNextButton, Page, a_index, previous, next, last: GUESS(low)
// Adapted bodies: UI_Manager::GoBack, from skyrim/interface/UI_Manager.h and Options_1604760.h; SelectButton, SelectPreviousButton and SelectNextButton, from LoadOrderArchive::Select, SelectPrevious and SelectNext in skyrim/interface/LoadOrderArchive (all CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "HostValue.h"
#include "UI_Button3.h"

class UI_bottomBar;

// Partial view of the input a page is handed: only the four press flags these pages use are named.
struct PageInput16041a0
{
    std::uint8_t unk000[0x60];           // 000
    bool         previousButtonPressed;  // 060
    std::uint8_t unk061[0x13];           // 061
    bool         nextButtonPressed;      // 074
    std::uint8_t unk075[0x103];          // 075
    bool         closePressed;           // 178
    std::uint8_t unk179[0x13];           // 179
    bool         activatePressed;        // 18C
};
static_assert(offsetof(PageInput16041a0, previousButtonPressed) == 0x60, "previousButtonPressed offset");
static_assert(offsetof(PageInput16041a0, nextButtonPressed) == 0x74, "nextButtonPressed offset");
static_assert(offsetof(PageInput16041a0, closePressed) == 0x178, "closePressed offset");
static_assert(offsetof(PageInput16041a0, activatePressed) == 0x18C, "activatePressed offset");

// One value handed to a page that is opened. guess: the merged declarations of 0x15ee420 have a plain pointer here, but the function that
// opens the pages, 0x15ee050, which no merged unit shows, reads the first value of its list as an object, the second as a flag and the
// next two as numbers.
struct PageValue16041a0
{
    // Hands over an object, or nothing.
    PageValue16041a0(void* a_object) : object(a_object) {}

    union
    {
        void*        object;  // 00
        bool         flag;    // 00
        std::int32_t number;  // 00
    };
};
static_assert(sizeof(PageValue16041a0) == 0x08, "one pointer");

// The object that switches pages; partial view. Declared again because the merged UI_Manager.h takes the subject of
// ShowPage as a plain pointer, not as a value of several kinds.
class UI_Manager
{
public:
    void ShowPage(std::int32_t a_page, PageValue16041a0 a_subject, bool a_back);  // callee at 0x15ee420

    // Returns to the page before the present one, or to the first page when there is none.
    void GoBack() { ShowPage(history.size() > 1 ? history[history.size() - 2] : 0, nullptr, true); }

    std::vector<std::int32_t> history;  // 00
};

// One page of the menu; partial view, without the slots after 0E. Declared again because the merged UI_page.h has no argument for slot 0E.
class UI_page : public UI_element
{
public:
    ~UI_page() override;                                  // 00
    virtual void HandleInput(PageInput16041a0* a_input);  // 0E

    UI_bottomBar* bar;      // 58
    UI_Manager*   manager;  // 60
};
static_assert(offsetof(UI_page, manager) == 0x60, "UI_page::manager offset");
static_assert(sizeof(UI_page) == 0x68, "UI_page size");

// Guess from the name alone: the options page of the menu. Declared again because the merged views have no HandleInput
// and the merged Options.h no index of the selected button. That header gives the name `buttons` to another vector, at 0x68, which lies
// in the unread bytes here, and has no name for the one at 0xA8; it is `buttons` here because one template serves both pages.
class Options : public UI_page
{
public:
    ~Options() override;                                   // 00
    void HandleInput(PageInput16041a0* a_input) override;  // 0E, compared: 0x16041a0

    std::uint8_t             unk68[0x40];  // 68
    std::vector<UI_Button3*> buttons;      // A8
    std::int32_t             selected;     // C0
};
static_assert(offsetof(Options, buttons) == 0xA8, "Options::buttons offset");
static_assert(offsetof(Options, selected) == 0xC0, "Options::selected offset");

// Guess from the name: the page with the load orders that were saved online. Declared again because the merged
// LoadOrderArchive.h has no HandleInput and stands on the merged UI_page.h.
class LoadOrderArchive : public UI_page
{
public:
    ~LoadOrderArchive() override;                          // 00
    void HandleInput(PageInput16041a0* a_input) override;  // 0E, compared: 0x1616f70

    std::uint8_t             unk68[0x58];  // 68
    std::vector<UI_Button3*> buttons;      // C0
    std::int32_t             selected;     // D8
};
static_assert(offsetof(LoadOrderArchive, buttons) == 0xC0, "LoadOrderArchive::buttons offset");
static_assert(offsetof(LoadOrderArchive, selected) == 0xD8, "LoadOrderArchive::selected offset");
