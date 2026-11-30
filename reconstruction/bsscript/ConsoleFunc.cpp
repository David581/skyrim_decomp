// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing of the pinned image and the CrashLogger names only.
// SPDX-License-Identifier: CC0-1.0
// 0x37d5b0 ConsoleFunc::handler::ToggleAR
// 0x37d610 ConsoleFunc::handler::ToggleAVL
// 0x37d670 ConsoleFunc::handler::ToggleBC
// 0x37d6d0 ConsoleFunc::handler::ToggleIBLF
// 0x37d730 ConsoleFunc::handler::ToggleBCS
// 0x37d790 ConsoleFunc::handler::ToggleCLFVL
// 0x37d7f0 ConsoleFunc::handler::ToggleCSRCS
// 0x37d850 ConsoleFunc::handler::ToggleDS
// 0x37d8b0 ConsoleFunc::handler::ToggleIBEPF
// 0x37d910 ConsoleFunc::handler::ToggleLC
// 0x37d970 ConsoleFunc::handler::TogglePNCS
// Adapted bodies: none
#include "ConsoleFunc.h"

// Each handler flips the flag of its own slot in the shared settings table and then reports
// the new state through ConsoleMessage.
// toggles index per handler: GUESS(low); the slot order matches the handler order.

// slot zero of the shared table; the message names the console setting
bool ConsoleFunc::handler::ToggleAR()
{
    static_cast<ToggleState08*>(g_displaySettings->toggles[0])->enabled =
        !static_cast<ToggleState08*>(g_displaySettings->toggles[0])->enabled;
    ConsoleMessage(g_console, g_msgAR,
                   static_cast<ToggleState08*>(g_displaySettings->toggles[0])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot one
bool ConsoleFunc::handler::ToggleAVL()
{
    static_cast<ToggleState08*>(g_displaySettings->toggles[1])->enabled =
        !static_cast<ToggleState08*>(g_displaySettings->toggles[1])->enabled;
    ConsoleMessage(g_console, g_msgAVL,
                   static_cast<ToggleState08*>(g_displaySettings->toggles[1])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot two
bool ConsoleFunc::handler::ToggleBC()
{
    static_cast<ToggleState08*>(g_displaySettings->toggles[2])->enabled =
        !static_cast<ToggleState08*>(g_displaySettings->toggles[2])->enabled;
    ConsoleMessage(g_console, g_msgBC,
                   static_cast<ToggleState08*>(g_displaySettings->toggles[2])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot three; this record keeps its flag at 0x30
bool ConsoleFunc::handler::ToggleIBLF()
{
    static_cast<ToggleState30*>(g_displaySettings->toggles[3])->enabled =
        !static_cast<ToggleState30*>(g_displaySettings->toggles[3])->enabled;
    ConsoleMessage(g_console, g_msgIBLF,
                   static_cast<ToggleState30*>(g_displaySettings->toggles[3])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot four; this record keeps its flag at 0x40
bool ConsoleFunc::handler::ToggleBCS()
{
    static_cast<ToggleState40*>(g_displaySettings->toggles[4])->enabled =
        !static_cast<ToggleState40*>(g_displaySettings->toggles[4])->enabled;
    ConsoleMessage(g_console, g_msgBCS,
                   static_cast<ToggleState40*>(g_displaySettings->toggles[4])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot five; this record keeps its flag at 0x18
bool ConsoleFunc::handler::ToggleCLFVL()
{
    static_cast<ToggleState18*>(g_displaySettings->toggles[5])->enabled =
        !static_cast<ToggleState18*>(g_displaySettings->toggles[5])->enabled;
    ConsoleMessage(g_console, g_msgCLFVL,
                   static_cast<ToggleState18*>(g_displaySettings->toggles[5])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot six
bool ConsoleFunc::handler::ToggleCSRCS()
{
    static_cast<ToggleState08*>(g_displaySettings->toggles[6])->enabled =
        !static_cast<ToggleState08*>(g_displaySettings->toggles[6])->enabled;
    ConsoleMessage(g_console, g_msgCSRCS,
                   static_cast<ToggleState08*>(g_displaySettings->toggles[6])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot seven
bool ConsoleFunc::handler::ToggleDS()
{
    static_cast<ToggleState08*>(g_displaySettings->toggles[7])->enabled =
        !static_cast<ToggleState08*>(g_displaySettings->toggles[7])->enabled;
    ConsoleMessage(g_console, g_msgDS,
                   static_cast<ToggleState08*>(g_displaySettings->toggles[7])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot eight
bool ConsoleFunc::handler::ToggleIBEPF()
{
    static_cast<ToggleState08*>(g_displaySettings->toggles[8])->enabled =
        !static_cast<ToggleState08*>(g_displaySettings->toggles[8])->enabled;
    ConsoleMessage(g_console, g_msgIBEPF,
                   static_cast<ToggleState08*>(g_displaySettings->toggles[8])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot nine; this record keeps its flag at 0x18
bool ConsoleFunc::handler::ToggleLC()
{
    static_cast<ToggleState18*>(g_displaySettings->toggles[9])->enabled =
        !static_cast<ToggleState18*>(g_displaySettings->toggles[9])->enabled;
    ConsoleMessage(g_console, g_msgLC,
                   static_cast<ToggleState18*>(g_displaySettings->toggles[9])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}

// slot ten; this record keeps its flag at 0x10
bool ConsoleFunc::handler::TogglePNCS()
{
    static_cast<ToggleState10*>(g_displaySettings->toggles[10])->enabled =
        !static_cast<ToggleState10*>(g_displaySettings->toggles[10])->enabled;
    ConsoleMessage(g_console, g_msgPNCS,
                   static_cast<ToggleState10*>(g_displaySettings->toggles[10])->enabled ? g_toggleOn : g_toggleOff);
    return true;
}
