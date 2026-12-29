// Source exposure: mixed (this project's units named below; the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: GoBack follows UI_Manager::GoBack in the merged unit skyrim/interface/UI_Manager and PageStack1604760::Previous in skyrim/interface/Options_1604760; the selection steps follow the merged unit skyrim/interface/LoadOrderArchive; the rest is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16041a0 Options::HandleInput
// CI hash: 0x16041a0 ?HandleInput@Options@@UEAAXPEAUPageInput16041a0@@@Z
// 0x1616f70 LoadOrderArchive::HandleInput
// CI hash: 0x1616f70 ?HandleInput@LoadOrderArchive@@UEAAXPEAUPageInput16041a0@@@Z
// Adapted bodies: UI_Manager::GoBack, from skyrim/interface/UI_Manager.h and Options_1604760.h; SelectButton, SelectPreviousButton and SelectNextButton, from LoadOrderArchive::Select, SelectPrevious and SelectNext in skyrim/interface/LoadOrderArchive (all CC0-1.0)
#include "Options_16041a0.h"

#include <utility>

// Moves the focus to another button of a page.
template <class Page>
inline void SelectButton(Page& a_page, std::int32_t a_index)
{
    if (a_index != a_page.selected) {
        a_page.buttons[a_page.selected]->SetSelected(false);
        a_page.selected = a_index;
        a_page.buttons[a_page.selected]->SetSelected(true);
    }
}

// Moves the focus one button back, up to the first one.
template <class Page>
inline void SelectPreviousButton(Page& a_page)
{
    const std::int32_t previous = a_page.selected - 1;
    SelectButton(a_page, previous >= 0 ? previous : 0);
}

// Moves the focus one button on, up to the last one.
template <class Page>
inline void SelectNextButton(Page& a_page)
{
    const std::int32_t next = a_page.selected + 1;
    const std::int32_t last = static_cast<std::int32_t>(a_page.buttons.size()) - 1;
    SelectButton(a_page, next <= last ? next : last);
}

// Handles the presses on the options page. Each flag that is looked at is taken back, so that a press counts once. The
// selected button is pressed first; after that the page is left, or the focus moves by one button.
void Options::HandleInput(PageInput16041a0* a_input)
{
    if (std::exchange(a_input->activatePressed, false)) {
        buttons[selected]->Press();
    }
    if (std::exchange(a_input->closePressed, false)) {
        manager->GoBack();
        SendHostEvent(kHostEvent_PlaySound, kCancelSound);
    } else if (std::exchange(a_input->previousButtonPressed, false)) {
        SelectPreviousButton(*this);
        SendHostEvent(kHostEvent_PlaySound, kFocusSound);
    } else if (std::exchange(a_input->nextButtonPressed, false)) {
        SelectNextButton(*this);
        SendHostEvent(kHostEvent_PlaySound, kFocusSound);
    }
}

// The same for the page with the saved load orders.
void LoadOrderArchive::HandleInput(PageInput16041a0* a_input)
{
    if (std::exchange(a_input->activatePressed, false)) {
        buttons[selected]->Press();
    }
    if (std::exchange(a_input->closePressed, false)) {
        manager->GoBack();
        SendHostEvent(kHostEvent_PlaySound, kCancelSound);
    } else if (std::exchange(a_input->previousButtonPressed, false)) {
        SelectPreviousButton(*this);
        SendHostEvent(kHostEvent_PlaySound, kFocusSound);
    } else if (std::exchange(a_input->nextButtonPressed, false)) {
        SelectNextButton(*this);
        SendHostEvent(kHostEvent_PlaySound, kFocusSound);
    }
}
